/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F4728
 * Callers:
 *     SHELL32_CreateExtrinsicPropertyStore @ 0x1800F3FE0 (SHELL32_CreateExtrinsicPropertyStore.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4650 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UINamedPropert.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  if ( *(_DWORD *)a2 != 1942796161
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data4[4] )
  {
    a1 += 8LL;
    if ( *(_DWORD *)a2 != -1018594224
      || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data2
      || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data4
      || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data4[4] )
    {
      a1 += 8LL;
      if ( *(_DWORD *)a2 != -2099326133
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41.Data4[4] )
      {
        a1 += 8LL;
        if ( *(_DWORD *)a2 != -1509395416
          || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data2
          || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data4
          || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data4[4] )
        {
          return Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 8), (const struct _GUID *)a2, a3);
        }
      }
    }
  }
  *a3 = (void *)a1;
  return 0LL;
}
