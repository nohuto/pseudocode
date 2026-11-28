/*
 * XREFs of ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1802B66F8
 * Callers:
 *     _lambda_35fd1857cde52691e562bde63cf19373_::operator() @ 0x1802AFFDC (_lambda_35fd1857cde52691e562bde63cf19373_--operator().c)
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::operator() @ 0x1802B02E4 (_lambda_acaaf5df60630dc77739f0d980c419dc_--operator().c)
 *     _lambda_afa838424cbd752ecb11cf13989d8764_::operator() @ 0x1802B0470 (_lambda_afa838424cbd752ecb11cf13989d8764_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1802AD0E4 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a1,
        const WCHAR *a2,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a3)
{
  int Instance; // ebx
  IUnknown *pUnk; // [rsp+30h] [rbp-50h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v7; // [rsp+38h] [rbp-48h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v8; // [rsp+40h] [rbp-40h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v9; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v11[4]; // [rsp+58h] [rbp-28h] BYREF

  pUnk = 0LL;
  v9 = a1;
  v8 = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
               0LL,
               4u,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, a2);
    v10 = v11[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                 &v7,
                 &v10,
                 &v9,
                 &v8);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IUnknown *, Windows::ApplicationModel::Actions::CActionArgsImpl *))pUnk->__vftable[2].QueryInterface)(
                   pUnk,
                   v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
