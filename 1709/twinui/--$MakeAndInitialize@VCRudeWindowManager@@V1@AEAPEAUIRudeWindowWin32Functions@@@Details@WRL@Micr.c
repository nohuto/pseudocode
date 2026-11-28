/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x1800AB050
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAFC0 (-RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x18005331C (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180075D48 (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1800AB140 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **result,
        IRudeWindowWin32Functions **<args_0>)
{
  CRudeWindowManager *v4; // rax
  CRudeWindowManager *v5; // rax
  CRudeWindowManager *v6; // rbx
  int v7; // edi
  Microsoft::WRL::ComPtr<CRudeWindowManager> object; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CRudeWindowManager> allocator; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  CRudeWindowManager *v12; // [rsp+38h] [rbp-40h]
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+40h] [rbp-38h] BYREF

  v11 = -2LL;
  *result = 0LL;
  v4 = (CRudeWindowManager *)operator new(0x110uLL, &std::nothrow);
  allocator.buffer_ = v4;
  object.ptr_ = v4;
  if ( v4 )
  {
    v12 = v4;
    CRudeWindowManager::CRudeWindowManager(v4);
    v6 = v5;
    object.ptr_ = v5;
    allocator.buffer_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(&v5->m_win32, *<args_0>);
    prgServices.guidService = IID_IRudeWindowManager;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v7 = CImmersiveShellComponent::RegisterServiceInformation(
           &v6->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           (__int64)&prgServices,
           1uLL);
    if ( v7 >= 0 )
    {
      if ( v6 )
        _InterlockedIncrement(&v6->refcount_);
      *result = v6;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
