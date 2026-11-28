/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E158C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E14A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExpansionExperience@ContentDeliveryManager@UI@.c)
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180194C44 (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E1540 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // r10
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  __int64 v10; // r10
  const GUID *v11; // rcx
  __int64 v12; // r10
  int v13; // ebx
  __int64 (__fastcall *v15)(__int64); // rax

  *a3 = 0LL;
  v3 = a1;
  if ( (*(_DWORD *)a2
     || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
     || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
     || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && !InlineIsEqualGUID((const GUID *)a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_db147050_dcbf_4699_abaf_273e512e2a91)
      || InlineIsEqualGUID(v5, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v6 = v7;
      v13 = 0;
      goto LABEL_11;
    }
    if ( InlineIsEqualGUID(v8, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)
      || InlineIsEqualGUID(v9, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v6 = v10;
    }
    else
    {
      if ( !InlineIsEqualGUID(v11, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v13 = -2147467262;
        goto LABEL_9;
      }
      *v6 = v12 + 8;
    }
    v13 = 0;
LABEL_9:
    if ( v13 < 0 )
      return (unsigned int)v13;
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v13;
  }
  *a3 = v3;
  v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL);
  if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(v3);
  else
    v15(v3);
  return 0LL;
}
