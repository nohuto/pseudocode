/*
 * XREFs of ?PathMapUNCToLocal@@YAJPEBGPEAPEAG@Z @ 0x18036E1FC
 * Callers:
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x18036E930 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathMapUNCToLocal(WCHAR *a1, char **a2)
{
  HRESULT v4; // ebx
  const unsigned __int16 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  _DWORD v10[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v12[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  if ( PathIsNetworkPathW(a1) && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a1) >= 0 )
  {
    while ( !(unsigned int)GetLocalPathFromNetResourceW(pszPath, 0x20000LL, v12, 260LL) || !v10[0] )
    {
      if ( !PathRemoveFileSpecW(pszPath) )
        return (unsigned int)v4;
    }
    v5 = &a1[lstrlenW(pszPath)];
    if ( *v5 == 92 )
      ++v5;
    v4 = PathCchAppend(v12, 0x104uLL, v5);
    if ( v4 >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v12[v8] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v12, v8, (__int64)v10, a2);
    }
  }
  return (unsigned int)v4;
}
