/*
 * XREFs of _lambda_4283d24cd011cefa10f50035df6139a0_::operator() @ 0x1800C21B8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_67eef396734d09a1eef436dbd1978d71_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C4FE0 (-Run@-$CTaskWrapper@V_lambda_67eef396734d09a1eef436dbd1978d71_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationPresentationLayer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BFCD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationPresentationLayer@@U-$InterfaceList@VFtmBa.c)
 *     ??$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@Z @ 0x1800F42A8 (--$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_4283d24cd011cefa10f50035df6139a0_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  volatile int *v3; // rdx
  __int64 (__fastcall *v4)(__int64, volatile int *); // rax
  __int64 (__fastcall *v5)(__int64, volatile int *); // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h]
  __int64 v8; // [rsp+50h] [rbp+18h]

  v1 = *a1;
  v7 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v8 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v6 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  result = CIAMGlobals::QueueViewManagementTask<_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_>(a1, &v6);
  if ( v1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                 v1,
                 v3);
    else
      result = ((__int64 (__fastcall *)(__int64))v4)(v1);
  }
  if ( v1 )
  {
    v5 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v1,
               v3);
    else
      return ((__int64 (__fastcall *)(__int64))v5)(v1);
  }
  return result;
}
