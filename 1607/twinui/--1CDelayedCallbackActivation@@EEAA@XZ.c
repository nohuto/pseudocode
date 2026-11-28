/*
 * XREFs of ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x1802BB184
 * Callers:
 *     ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1802BB2A0 (--_ECDelayedCallbackActivation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@Z @ 0x1802BB0AC (--$QueueTask@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CDelayedCallbackActivation::~CDelayedCallbackActivation(CDelayedCallbackActivation *this)
{
  SizeConversionViewInfo **v2; // rdi
  bool v3; // zf
  __int64 v4; // rcx
  __int64 v5; // rcx
  SizeConversionViewInfo *v6; // [rsp+30h] [rbp+8h] BYREF
  SizeConversionViewInfo *v7; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CDelayedCallbackActivation::`vftable';
  v2 = (SizeConversionViewInfo **)((char *)this + 64);
  v3 = *((_QWORD *)this + 8) == 0LL;
  *((_QWORD *)this + 3) = &CDelayedCallbackActivation::`vftable'{for `IDelayedAppActivation'};
  *((_QWORD *)this + 4) = &CDelayedCallbackActivation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( !v3 )
  {
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v7, (CDelayedCallbackActivation *)((char *)this + 64));
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v2);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v6, (const struct AgileGitPtr *)&v7);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_70b3c21625f22b456f817e47f2c0e20d_>(v4, &v6);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v2);
  *((_DWORD *)this + 15) = -1073741823;
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this);
}
