/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UITimerCallback@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057C40
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053C20 (-QueryInterface@CShellExperienceDispatcher@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C98A0 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@U?$CloakedIid@UITimerCallback@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183C40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_180183C40.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // r11
  __int64 result; // rax
  __int64 v9; // r10
  _QWORD *v10; // r11
  const _GUID *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // r11
  const _GUID *v14; // rcx
  int *v15; // r9
  int v16; // ecx
  __int64 v17; // rdx

  if ( riid->Data1 == 56
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
    if ( IsEqualGUID )
      *v7 = v5;
    result = 0LL;
    if ( !IsEqualGUID )
    {
      if ( *(_DWORD *)v6 == -428157847
        && *(_DWORD *)(v6 + 4) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
        && *(_DWORD *)(v6 + 8) == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
        && *(_DWORD *)(v6 + 12) == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
      {
        *v7 = v5 + 32;
        result = 0LL;
      }
      else if ( InlineIsEqualGUID((const _GUID *)v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *v10 = v9 + 8;
        result = 0LL;
      }
      else
      {
        result = 2147500034LL;
      }
    }
    if ( (int)result < 0 )
    {
      if ( InlineIsEqualGUID((const _GUID *)v6, &GUID_d1b9407f_a351_5319_bce5_178ee5585391)
        || InlineIsEqualGUID(v11, &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5)
        || InlineIsEqualGUID(v14, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b) )
      {
        *v13 = v12;
        return 0LL;
      }
      else
      {
        v16 = *v15;
        v17 = v12 + 8;
        if ( *v15 == -341661611
          && v15[1] == *(_DWORD *)&GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data2
          && v15[2] == *(_DWORD *)GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4
          && v15[3] == *(_DWORD *)&GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4[4]
          || (v17 = v12 + 16, v16 == 819308585)
          && v15[1] == *(_DWORD *)&GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2
          && v15[2] == *(_DWORD *)GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4
          && v15[3] == *(_DWORD *)&GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4] )
        {
          result = 0LL;
          *v13 = v17;
        }
        else if ( v16 == 2065242631
               && v15[1] == *(_DWORD *)&GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data2
               && v15[2] == *(_DWORD *)GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data4
               && v15[3] == *(_DWORD *)&GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data4[4] )
        {
          *v13 = v12 + 24;
          return 0LL;
        }
        else
        {
          return 2147500034LL;
        }
      }
    }
  }
  return result;
}
