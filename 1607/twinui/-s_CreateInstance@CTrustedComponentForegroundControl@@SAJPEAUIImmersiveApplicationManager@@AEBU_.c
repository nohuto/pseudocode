/*
 * XREFs of ?s_CreateInstance@CTrustedComponentForegroundControl@@SAJPEAUIImmersiveApplicationManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CD5C0
 * Callers:
 *     ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z @ 0x18007B5C0 (-InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VCTrustedComponentForegroundControl@@AEAPEAUIImmersiveApplicationManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrustedComponentForegroundControl@@@12@AEAPEAUIImmersiveApplicationManager@@@Z @ 0x1800CD67C (--$Make@VCTrustedComponentForegroundControl@@AEAPEAUIImmersiveApplicationManager@@@Details@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrustedComponentForegroundControl::s_CreateInstance(
        struct IImmersiveApplicationManager *a1,
        struct _GUID *a2,
        void **a3)
{
  Microsoft::WRL::FtmBase *v4; // rbx
  const struct _GUID *v5; // r10
  const GUID *v6; // rdx
  int CanCastTo; // edi
  const GUID *v8; // r10
  volatile int *v9; // rdx
  struct IImmersiveApplicationManager *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::FtmBase *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = (Microsoft::WRL::FtmBase *)a2;
  v11 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CTrustedComponentForegroundControl,IImmersiveApplicationManager * &>(&v12, &v11);
  v4 = v12;
  if ( !v12 )
    return (unsigned int)-2147024882;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_2a74d8da_47f0_47be_b3e6_195778432fb4, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
    goto LABEL_7;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(v4, v5, a3);
  if ( CanCastTo < 0 )
  {
    if ( !InlineIsEqualGUID(v8, v6) )
    {
      CanCastTo = -2147467262;
      goto LABEL_7;
    }
    CanCastTo = 0;
    *a3 = (char *)v4 + 24;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_7:
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (__int64)v4,
    v9);
  return (unsigned int)CanCastTo;
}
