/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800F43D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UINamedPropertyStore@@U?$InterfaceList@UIConfigureExtrinsicPropertyStore@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@UIObjectProvider@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F42F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UINamedPropert.c)
 *     SHELL32_CreateExtrinsicPropertyStore @ 0x1800F44A0 (SHELL32_CreateExtrinsicPropertyStore.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012697C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<INamedPropertyStore,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  int IsEqualGUID; // eax
  const GUID *v7; // rcx
  void **v8; // r10
  __int64 v9; // r11
  const struct _GUID *v10; // r9

  if ( *(_DWORD *)a2 == 1902136079
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_71604b0f_97b0_4764_8577_2f13e98a1422.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == 1942796161
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f.Data4[4]
      || (v3 += 8LL, *(_DWORD *)a2 == -1018594224)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41);
      v4 = 0;
      if ( IsEqualGUID || InlineIsEqualGUID(v7, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a) )
        *v8 = (void *)v9;
      else
        return (unsigned int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v10, v8);
    }
    return v4;
  }
}
