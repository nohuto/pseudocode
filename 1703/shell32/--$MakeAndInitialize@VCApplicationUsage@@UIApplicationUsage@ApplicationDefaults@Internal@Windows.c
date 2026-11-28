/*
 * XREFs of ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Z @ 0x18036CDD0
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x18036D120 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18032EADC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18032EADC.c)
 *     ??0CApplicationUsage@@QEAA@XZ @ 0x18036CED8 (--0CApplicationUsage@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18036D560 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationUsage@ApplicationDefaults@Int_ea_18036D560.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
        CApplicationUsage **a1,
        HSTRING *a2)
{
  CApplicationUsage *v4; // rbx
  CApplicationUsage *v5; // rax
  int CanCastTo; // edi
  CApplicationUsage *v7; // rax
  HSTRING v8; // rbp
  HSTRING *v9; // rdi
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  const GUID *v13; // rdx

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CApplicationUsage *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    goto LABEL_13;
  }
  v7 = CApplicationUsage::CApplicationUsage(v5);
  v8 = *a2;
  v4 = v7;
  v9 = (HSTRING *)((char *)v7 + 56);
  if ( !v8 || v8 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    CanCastTo = WindowsDuplicateString(v8, v9);
    if ( CanCastTo < 0 )
      goto LABEL_13;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_05f688aa_7abd_4ee2_a8ab_c410422d3497, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v4;
    (*(void (__fastcall **)(CApplicationUsage *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, v12) )
    {
      *a1 = v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (__int64)v4 + 8,
                    v13);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*(void (__fastcall **)(CApplicationUsage *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_13:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
