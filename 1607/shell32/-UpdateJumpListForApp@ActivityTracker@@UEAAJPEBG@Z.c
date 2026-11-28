/*
 * XREFs of ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0
 * Callers:
 *     ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800F97BC (-OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081110 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellItemFilter@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ?_IsActivityTrackingEnabled@ActivityTracker@@AEAA_NXZ @ 0x1800A3684 (-_IsActivityTrackingEnabled@ActivityTracker@@AEAA_NXZ.c)
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_ @ 0x1800A4584 (_lambda_eb2a12295e864ed1145c800c2c4416cb_--__lambda_eb2a12295e864ed1145c800c2c4416cb_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1800A6EF8 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800A6F60 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ??$QueueTask@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@Z @ 0x1800A7130 (--$QueueTask@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivityTracker::UpdateJumpListForApp(ActivityTracker *this, const unsigned __int16 *a2)
{
  void *v4; // rbx
  int v5; // eax
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(__int64, volatile int *); // rax
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  ActivityTracker *v15; // [rsp+28h] [rbp-30h] BYREF
  void *v16; // [rsp+30h] [rbp-28h] BYREF
  void *lpMem; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !ActivityTracker::_IsActivityTrackingEnabled(this) )
    return 0LL;
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&lpMem);
  v4 = lpMem;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char *)lpMem + 8,
         a2,
         -1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    lpMem = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&lpMem);
    *(_QWORD *)v14 = this;
    v15 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v16 = v4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, int *))Windows::Internal::ComTaskPool::QueueTask<_lambda_eb2a12295e864ed1145c800c2c4416cb_>)(
           v8,
           v7,
           *((unsigned int *)this + 8),
           v14);
    lambda_eb2a12295e864ed1145c800c2c4416cb_::__lambda_eb2a12295e864ed1145c800c2c4416cb_(v14);
    if ( v6 >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
      if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)this,
          v9);
      else
        ((void (__fastcall *)(ActivityTracker *))v10)(this);
      if ( v4 )
      {
        if ( *(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL) == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
        else
          (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)v6);
    v13 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)this,
        v12);
    else
      ((void (__fastcall *)(ActivityTracker *))v13)(this);
  }
  if ( v4 )
  {
    if ( *(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL) == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v4);
    else
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v6;
}
