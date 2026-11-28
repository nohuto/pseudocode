/*
 * XREFs of ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z @ 0x18052B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ @ 0x180068394 (-InternalRelease@-$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802B85BC (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180425330 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTime.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMessageProxyReconnectAdapter@@U?$InterfaceList@UIMessageProxyListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042580C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMessageProxyReconnectAdapter@@U-$InterfaceList.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@V_lambda_a506e902e7170e918a173785fdf388b8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a506e902e7170e918a173785fdf388b8_@@@Z @ 0x18052B1C4 (--$Make@V-$CTaskWrapper@V_lambda_a506e902e7170e918a173785fdf388b8_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall PositionAdjustmentHistory::AddPositionAdjustment(__int64 a1, struct IUnknown *a2)
{
  __int64 *v4; // r14
  unsigned int v5; // edi
  void *v6; // r8
  ULONGLONG TickCount64; // r15
  volatile int *v8; // rdx
  int v9; // eax
  __int64 *v10; // rbx
  DWORD v11; // r15d
  char **v12; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  DWORD CurrentThreadId; // eax
  ULONGLONG v16; // rax
  __int64 v17; // r15
  unsigned int v18; // ebx
  ULONGLONG v19; // r13
  __int64 v20; // r14
  __int64 v22[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v24; // [rsp+90h] [rbp+48h] BYREF
  __int64 v25; // [rsp+98h] [rbp+50h] BYREF
  char *v26; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+60h] BYREF

  v22[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v22);
  v4 = (__int64 *)(a1 + 24);
  v5 = 0;
  TickCount64 = GetTickCount64();
  v22[1] = TickCount64;
  v8 = *(volatile int **)(a1 + 32);
  if ( v8 == *(volatile int **)(a1 + 48)
    && (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
               a1 + 24,
               (unsigned __int64)v8 + 1,
               v6),
        v9 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    ++*(_QWORD *)(a1 + 32);
    v10 = (__int64 *)(16LL * *(_QWORD *)(a1 + 32) + *v4 - 16);
    if ( v10 )
    {
      *v10 = (__int64)a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      v10[1] = TickCount64;
    }
  }
  v27 = a1;
  if ( a1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMessageProxyReconnectAdapter,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      a1,
      v8);
  v25 = a1;
  if ( a1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
  v11 = *(_DWORD *)(a1 + 56);
  v12 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a506e902e7170e918a173785fdf388b8_>,_lambda_a506e902e7170e918a173785fdf388b8_>(
                   &v24,
                   &v25);
  v13 = *v12;
  *v12 = 0LL;
  v14 = v24;
  v26 = v13;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, v11, (__int64)v13, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v25);
  v16 = GetTickCount64();
  v17 = *v4;
  v18 = 0;
  v19 = v16;
  v20 = *(_QWORD *)(a1 + 24) + 16LL * *(_QWORD *)(a1 + 32);
  if ( v17 != v20 )
  {
    do
    {
      if ( (unsigned int)SHIsSameObject_14(a2, *(struct IUnknown **)v17) )
      {
        if ( v19 - *(_QWORD *)(v17 + 8) < *(unsigned int *)(a1 + 56) && ++v18 >= 4 )
          break;
      }
      v17 += 16LL;
    }
    while ( v17 != v20 );
    if ( v18 >= 3 )
      v5 = 2 - (v18 < 4);
  }
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v22);
  return v5;
}
