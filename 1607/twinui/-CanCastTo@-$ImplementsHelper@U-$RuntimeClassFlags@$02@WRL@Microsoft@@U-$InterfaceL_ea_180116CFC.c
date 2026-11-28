/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180116CFC
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801173E0 (-QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1801A4DBC (--$CopyTo@UIUnknown@@@-$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026DE80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18026DE80.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  _QWORD *v7; // r8
  __int64 v8; // r10
  __int64 result; // rax
  const GUID *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r10
  const GUID *v13; // rcx
  _DWORD *v14; // r9

  if ( *(_DWORD *)a2 == 56
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v4 = v6;
    goto LABEL_20;
  }
  if ( *(_DWORD *)v5 == -428157847
    && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *v4 = v6 + 32;
    goto LABEL_20;
  }
  if ( InlineIsEqualGUID(v3, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *v7 = v8 + 8;
LABEL_20:
    result = 0LL;
    goto LABEL_6;
  }
  result = 2147500034LL;
LABEL_6:
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID((const GUID *)v5, &GUID_3b7e1993_49f6_5542_9fa5_abbac32e879f)
    || InlineIsEqualGUID(v10, &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5)
    || InlineIsEqualGUID(v13, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b)
    || (v12 += 8LL, *v14 == -341661611)
    && v14[1] == *(_DWORD *)&GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data2
    && v14[2] == *(_DWORD *)GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4
    && v14[3] == *(_DWORD *)&GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4[4] )
  {
    *v11 = v12;
  }
  else
  {
    if ( *v14 != -189734543
      || v14[1] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
      || v14[2] != *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
      || v14[3] != *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
    {
      return 2147500034LL;
    }
    *v11 = v12 + 8;
  }
  return 0LL;
}
