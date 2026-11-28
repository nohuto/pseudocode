/*
 * XREFs of GetCachedIniForFolder @ 0x18010CC60
 * Callers:
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1801792C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802E470C (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x180355C5C (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x18008C254 (ILCreateFromPathEx.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, __int64 pidl, PCWSTR pszName, void **ppv)
{
  const ITEMIDLIST *v6; // rdi
  int Object; // ebx
  void *v9; // rcx
  HRESULT v10; // eax
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = (const ITEMIDLIST *)pidl;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv),
        Object < 0) )
  {
    v9 = 0LL;
    pv = 0LL;
    if ( v6 )
    {
LABEL_4:
      v10 = SHBindToObject(0LL, v6, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv);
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
      if ( !pszName )
        goto LABEL_12;
      v12 = ILCreateFromPathEx(pszName, pidl, 2u, (LPITEMIDLIST *)&pv, 0LL);
    }
    v9 = pv;
    Object = v12;
    v6 = (const ITEMIDLIST *)pv;
LABEL_12:
    if ( Object < 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  return (unsigned int)Object;
}
