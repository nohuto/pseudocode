/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x180134440
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801348A4 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180134560 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CACLHistory::_CreateAlternateItem(CACLHistory *this, const unsigned __int16 *a2)
{
  struct _DSA *v4; // rax
  int v5; // r14d
  char **v6; // rdi
  unsigned __int64 v7; // r9
  const WCHAR *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-40h]
  PCWSTR pitem; // [rsp+30h] [rbp-30h] BYREF
  int nChar[2]; // [rsp+38h] [rbp-28h]
  PCWSTR psz1; // [rsp+40h] [rbp-20h]
  int v13[2]; // [rsp+48h] [rbp-18h]

  if ( *(_DWORD *)a2 == 3080239 )
  {
    v6 = (char **)((char *)this + 32);
    v8 = a2 + 2;
    v7 = -1LL;
    do
      ++v7;
    while ( v8[v7] );
LABEL_11:
    _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v8, v7, v9, v6);
    return;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v4 || (CACLHistory::_CreateAlternateData(this), (v4 = (struct _DSA *)*((_QWORD *)this + 6)) != 0LL) )
  {
    v5 = 0;
    if ( *(int *)v4 > 0 )
    {
      while ( 1 )
      {
        pitem = 0LL;
        *(_QWORD *)nChar = 0LL;
        psz1 = 0LL;
        *(_QWORD *)v13 = 0LL;
        if ( DSA_GetItem(v4, v5, &pitem) )
        {
          if ( !StrCmpNIW(pitem, a2, nChar[0]) && !StrCmpNIW(psz1, &a2[nChar[0]], v13[0]) )
            break;
        }
        v4 = (struct _DSA *)*((_QWORD *)this + 6);
        if ( ++v5 >= *(_DWORD *)v4 )
          return;
      }
      v6 = (char **)((char *)this + 32);
      v7 = -1LL;
      v8 = &a2[nChar[0]];
      do
        ++v7;
      while ( v8[v7] );
      goto LABEL_11;
    }
  }
}
