/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14
 * Callers:
 *     ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800646B0 (-GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEA.c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x180064840 (-GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP_.c)
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015B99C (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18015BBA0 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        __int64 a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  int v5; // eax
  int Object; // ebx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-28h]
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a2 + 16);
  v12 = *(_OWORD *)a2;
  v13 = v5;
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(a1, &v12, (__int64)a3, a4);
  if ( Object < 0 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    v12 = *(_OWORD *)a2;
    v13 = v10;
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(a1, &v12, (LPITEMIDLIST *)&pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, a3, a4);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return (unsigned int)Object;
}
