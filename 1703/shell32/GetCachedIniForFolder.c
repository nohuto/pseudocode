/*
 * XREFs of GetCachedIniForFolder @ 0x1801E94A8
 * Callers:
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 *     ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x1801929B4 (-_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180236AFC (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1803B7044 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     SHBindToObject @ 0x18004F6A0 (SHBindToObject.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetCachedIniForFolder(IUnknown *punk, __int64 pidl, PCWSTR pszName, void **ppv)
{
  const ITEMIDLIST *v6; // rdi
  int Object; // ebx
  LPITEMIDLIST v9; // rcx
  int v10; // eax
  HRESULT v11; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = (const ITEMIDLIST *)pidl;
  Object = -2147467259;
  if ( !punk
    || (Object = IUnknown_QueryObject(punk, &OID_PrivateProfile, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv),
        Object < 0) )
  {
    v9 = 0LL;
    ppidl = 0LL;
    if ( v6 )
      goto LABEL_10;
    if ( punk )
    {
      v10 = SHGetIDListFromObject(punk, &ppidl);
    }
    else
    {
      if ( !pszName )
        goto LABEL_9;
      v10 = ILCreateFromPathEx(pszName, pidl, 2u, &ppidl, 0LL);
    }
    v9 = ppidl;
    Object = v10;
    v6 = ppidl;
LABEL_9:
    if ( Object < 0 )
    {
LABEL_11:
      CoTaskMemFree(v9);
      return (unsigned int)Object;
    }
LABEL_10:
    v11 = SHBindToObject(0LL, v6, 0LL, &GUID_b57046bc_32e5_428a_9887_19f712b907bf, ppv);
    v9 = ppidl;
    Object = v11;
    goto LABEL_11;
  }
  return (unsigned int)Object;
}
