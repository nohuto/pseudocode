/*
 * XREFs of ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1802591EC
 * Callers:
 *     ?PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x180258310 (-PutAltWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 *     ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x180258320 (-PutWord@CWordMatch@@UEAAJKPEBGKK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x180255A94 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall CWordMatch::_PutWordMatch(CWordMatch *this, unsigned int a2, const unsigned __int16 *a3)
{
  __int64 result; // rax
  int v6; // ecx
  const WCHAR *lpStringValue; // rcx
  __int64 v8; // r9
  __int64 cchValue; // rax
  WCHAR *v10; // rdi
  __int64 v11; // r9
  BOOL v12; // ecx
  const WCHAR *v13; // r8
  __int64 v14; // r9
  LPCWSTR lpStringSource; // [rsp+50h] [rbp+8h] BYREF

  result = 1LL;
  if ( !*((_DWORD *)this + 136) )
  {
    v6 = *((_DWORD *)this + 137) - 12;
    if ( v6 )
    {
      if ( v6 != 1 )
        return 0LL;
      if ( *((_QWORD *)this + 67) )
      {
        if ( (int)CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                    (CKoreanDecomposition *)&g_koreanDecomposition,
                    a3,
                    a2,
                    (unsigned __int16 **)&lpStringSource) >= 0 )
        {
          lpStringValue = (const WCHAR *)*((_QWORD *)this + 67);
          v8 = -1LL;
          cchValue = -1LL;
          do
            ++cchValue;
          while ( lpStringValue[cchValue] );
          v10 = (WCHAR *)lpStringSource;
          do
            ++v8;
          while ( lpStringSource[v8] );
          *((_DWORD *)this + 136) = FindNLSString(
                                      *((_DWORD *)this + 138),
                                      *((_DWORD *)this + 139) | 0x100000,
                                      lpStringSource,
                                      v8,
                                      lpStringValue,
                                      cchValue,
                                      0LL) >= 0;
          CoTaskMemFree_0(v10);
        }
        return 0LL;
      }
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)this + v11 + 6) );
      v12 = FindNLSString(
              *((_DWORD *)this + 138),
              *((_DWORD *)this + 139) | 0x100000,
              (LPCWSTR)a3,
              a2,
              (LPCWSTR)this + 6,
              v11,
              0LL) >= 0;
    }
    else
    {
      v13 = (const WCHAR *)((char *)this + 12);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      v12 = CompareStringW(*((_DWORD *)this + 138), *((_DWORD *)this + 139), v13, v14, (PCNZWCH)a3, a2) == 2;
    }
    *((_DWORD *)this + 136) = v12;
    return 0LL;
  }
  return result;
}
