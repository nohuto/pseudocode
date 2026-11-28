/*
 * XREFs of ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E32B4
 * Callers:
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E34D8 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800E4700 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1801AB6C8 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801AB71E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  int v7; // ebx
  CGITCallbackArray *v8; // r14
  __int64 (__fastcall *v9)(CGITCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  int v11; // r15d
  __int64 v12; // rsi
  unsigned int v13; // r12d
  char *v14; // rdi
  DWORD CurrentThreadId; // r13d
  _DWORD *v16; // rax
  _DWORD *v17; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v18; // rcx
  volatile int *v19; // rdx
  unsigned int (__fastcall *v20)(char *, volatile int *); // rax
  CGITCallbackArray *v21[2]; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-38h]
  int v23; // [rsp+44h] [rbp-34h]
  __int64 v24; // [rsp+48h] [rbp-30h]
  int v25; // [rsp+50h] [rbp-28h]
  CGITCallbackArray *v26; // [rsp+58h] [rbp-20h]
  unsigned int v27; // [rsp+60h] [rbp-18h]
  unsigned int v28; // [rsp+C0h] [rbp+48h] BYREF
  int v29; // [rsp+C8h] [rbp+50h]
  __int64 v30; // [rsp+D0h] [rbp+58h]
  int v31; // [rsp+D8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v21[0] = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)(a1 + 112));
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         v21,
         a1 + 120);
  ReleaseSRWLockShared_0((PSRWLOCK)(a1 + 112));
  if ( v7 < 0 )
  {
LABEL_23:
    v8 = v21[0];
    goto LABEL_24;
  }
  v8 = v21[0];
  v9 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v21[0] + 24LL);
  if ( v9 == CGITCallbackArray::GetCount )
  {
    Count = CGITCallbackArray::GetCount(v21[0], &v28);
  }
  else
  {
    Count = v9(v21[0], &v28);
    v8 = v21[0];
  }
  if ( Count >= 0 && v28 )
  {
    v11 = *(_DWORD *)(a1 + 88);
    v12 = *(_QWORD *)(a1 + 96);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v8 = v21[0];
    }
    v23 = v29;
    v22 = v11;
    v24 = a3;
    v25 = a4;
    v26 = v8;
    if ( v8 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v8 + 8LL))(v8);
    v13 = v28;
    v27 = v28;
    v14 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v21[1] = 0LL;
    v16 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v16;
    if ( v16 )
    {
      v18 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v16 = &IMiracastDeviceChallengeListener::`vftable';
      *(_QWORD *)v16 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      v16[3] = 1;
      if ( v18 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v18 + 8LL))(v18);
      *(_QWORD *)v17 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aec193b40b7c92849621bc60c728a02d_ &>::`vftable';
      v17[5] = v29;
      *((_QWORD *)v17 + 3) = v30;
      v17[8] = v31;
      v17[4] = v11;
      *((_QWORD *)v17 + 5) = v8;
      if ( v8 )
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v8 + 8LL))(v8);
      v17[12] = v13;
      v14 = (char *)v17;
    }
    Windows::Internal::ComTaskPool::RunTask(0, 2u, CurrentThreadId, 0, (__int64)v14, 0LL);
    if ( v14 )
    {
      v20 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v14 + 16LL);
      if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v14,
          v19);
      else
        ((void (__fastcall *)(char *))v20)(v14);
    }
    if ( v8 )
      (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_23;
  }
LABEL_24:
  if ( v8 )
  {
    v21[0] = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
