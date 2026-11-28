/*
 * XREFs of ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18034A89C
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180350618 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x18034C0D0 (-GetSystemNormalization@@YAKXZ.c)
 */

__int64 __fastcall GenerateSortKeyForMatching(
        wchar_t *rgch,
        int cch,
        SORTKEY_MODIFIER modifier,
        tagPROPVARIANT *ppropvarSortKey)
{
  unsigned int v8; // ebx
  __int64 cchDest; // rbp
  unsigned __int8 *v10; // rdi
  DWORD v11; // r14d
  int v12; // eax
  void *v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17; // al
  unsigned __int8 *rgSortKey[2]; // [rsp+30h] [rbp-38h] BYREF

  rgSortKey[0] = 0LL;
  *(_QWORD *)&ppropvarSortKey->vt = 0LL;
  ppropvarSortKey->decVal.Lo64 = 0LL;
  ppropvarSortKey->bstrblobVal.pData = 0LL;
  if ( modifier == SKM_ZERO )
  {
    v8 = 1;
    LODWORD(cchDest) = 1;
    CTCoAllocPolicy::Alloc(rgch, 1, 1uLL, (void **)rgSortKey);
LABEL_3:
    v10 = rgSortKey[0];
    goto LABEL_4;
  }
  v11 = ~(unsigned __int8)GetSystemNormalization() & 2 | 0x8030409;
  v12 = LCMapStringW(0x400u, v11, rgch, cch, 0LL, 0);
  cchDest = v12;
  if ( v12 <= 0 )
    return 0;
  v8 = 1;
  if ( (int)CTCoAllocPolicy::Alloc(v13, 1, v12, (void **)rgSortKey) < 0 )
    goto LABEL_3;
  v10 = rgSortKey[0];
  if ( LCMapStringW(0x400u, v11, rgch, cch, (LPWSTR)rgSortKey[0], cchDest) )
  {
    if ( (unsigned int)(modifier - 1) <= 1 )
    {
      v14 = 1;
      v15 = 1LL;
      if ( cchDest > 1 )
      {
        while ( v10[v15] != 1 )
        {
          ++v14;
          if ( ++v15 >= cchDest )
            goto LABEL_4;
        }
        v16 = v14 - 1;
        v17 = -1;
        if ( modifier != SKM_LESSTHAN )
          v17 = 1;
        v10[v16] += v17;
      }
    }
  }
  else
  {
    LODWORD(cchDest) = 0;
    CoTaskMemFree(v10);
    v10 = 0LL;
  }
LABEL_4:
  if ( !v10 )
    return 0;
  ppropvarSortKey->decVal.Lo32 = cchDest;
  ppropvarSortKey->vt = 65;
  ppropvarSortKey->bstrblobVal.pData = v10;
  return v8;
}
