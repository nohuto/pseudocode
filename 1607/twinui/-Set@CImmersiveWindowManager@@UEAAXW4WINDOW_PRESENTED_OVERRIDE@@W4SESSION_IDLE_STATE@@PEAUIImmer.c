/*
 * XREFs of ?Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmersiveMonitor@@@Z @ 0x18016BAE0
 * Callers:
 *     ?DecrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D2E0 (-DecrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 *     ?IncrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D3C0 (-IncrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveApplicationArrayPrivate@@UIImmersiveApplicationArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C1B20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIImmersiveApplicationArrayPr.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C1F20 (-Run@-$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArrayPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18016CC2C (-InternalRelease@-$ComPtr@UIImmersiveApplicationArrayPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_CreateInstance@CImmersiveAppArray@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180177AB4 (-s_CreateInstance@CImmersiveAppArray@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_6363101253bf33f24c351b7ac39c5c85_::operator() @ 0x180295138 (_lambda_6363101253bf33f24c351b7ac39c5c85_--operator().c)
 *     ?_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplicationArray@@W4WINDOW_PRESENTED_OVERRIDE@@@Z @ 0x180295874 (-_ScheduleInteractiveNotificationForApps@CImmersiveWindowManager@@AEAAXPEAUIImmersiveApplication.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveWindowManager::Set(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  const struct _GUID *v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 i; // rbx
  __int64 (__fastcall *v11)(__int64 *, __int64, __int64 **); // rax
  __int64 (__fastcall *v12)(__int64); // rax
  int v13; // eax
  int v15; // [rsp+20h] [rbp-40h] BYREF
  void *v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v17[2]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v18[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  void *v20; // [rsp+50h] [rbp-10h] BYREF

  v17[1] = (__int64 *)-2LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease(&v16);
  if ( (int)CImmersiveAppArray::s_CreateInstance(v8, &v16) >= 0 )
  {
    v18[0] = a3;
    v18[1] = a2;
    v19 = a4;
    v20 = v16;
    if ( v16 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
    v9 = *(_QWORD *)(a1 + 32);
    for ( i = 0LL; i < v9; ++i )
    {
      if ( !(unsigned __int8)lambda_6363101253bf33f24c351b7ac39c5c85_::operator()(
                               v18,
                               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * i)) )
        break;
    }
    Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease(&v20);
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(v17);
    v11 = **(__int64 (__fastcall ***)(__int64 *, __int64, __int64 **))v16;
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveApplicationArrayPrivate,IImmersiveApplicationArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        (__int64 *)v16,
        (__int64)&GUID_c6ed6dac_8fac_4598_a74c_69020137149c,
        v17);
    else
      v11((__int64 *)v16, (__int64)&GUID_c6ed6dac_8fac_4598_a74c_69020137149c, v17);
    v12 = *(__int64 (__fastcall **)(__int64))(*v17[0] + 24);
    if ( v12 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run )
      v13 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run((__int64)v17[0]);
    else
      v13 = ((__int64 (__fastcall *)(__int64 *, int *))v12)(v17[0], &v15);
    if ( v13 >= 0 && v15 )
      CImmersiveWindowManager::_ScheduleInteractiveNotificationForApps(a1 - 144, v16, a2);
    Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(v17);
  }
  return Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease(&v16);
}
