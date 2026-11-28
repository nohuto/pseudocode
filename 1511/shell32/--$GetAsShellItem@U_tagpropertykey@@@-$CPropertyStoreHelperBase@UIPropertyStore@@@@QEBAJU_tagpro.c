/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E4300
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803E4770 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18057AE58 (-GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyLinkTargetAsProperty@@YAJPEAUIPropertyStore@@0@Z @ 0x18058CEA4 (-CopyLinkTargetAsProperty@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1805A4E80 (-GetIconLocation@CStartMenuFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805A5280 (-GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18021FB00 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E427C (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  __int128 v4; // xmm0
  int v5; // r15d
  int Object; // ebx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-38h]
  LPCITEMIDLIST pidl[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_OWORD *)a2;
  v5 = *(_DWORD *)(a2 + 16);
  v12 = v5;
  *(_OWORD *)pidl = v4;
  v11 = v4;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(a1, &v11, a3, a4);
  if ( Object < 0 )
  {
    v12 = v5;
    v11 = *(_OWORD *)pidl;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(a1, &v11, pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl[0], a3, a4);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
  }
  return (unsigned int)Object;
}
