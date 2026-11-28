/*
 * XREFs of GetCachedIniForFolder @ 0x180058060
 * Callers:
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x1802148EC (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802854D8 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x18044A1EC (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ILCreateFromPathEx @ 0x1800D7254 (ILCreateFromPathEx.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, LPCITEMIDLIST pidl, const WCHAR *a3, void **a4)
{
  int Object; // ebx
  void *v9; // rcx
  HRESULT v10; // eax
  HRESULT v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf), Object < 0) )
  {
    v9 = 0LL;
    pv = 0LL;
    if ( pidl )
    {
LABEL_4:
      v10 = SHBindToObject(0LL, pidl, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, a4);
      v9 = pv;
      Object = v10;
LABEL_5:
      CoTaskMemFree(v9);
      return (unsigned int)Object;
    }
    if ( punk )
    {
      v12 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
    }
    else
    {
      if ( !a3 )
        goto LABEL_12;
      v12 = ILCreateFromPathEx(a3, 0LL);
    }
    v9 = pv;
    Object = v12;
    pidl = (LPCITEMIDLIST)pv;
LABEL_12:
    if ( Object < 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  return (unsigned int)Object;
}
