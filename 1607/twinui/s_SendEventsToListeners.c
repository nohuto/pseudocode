/*
 * XREFs of s_SendEventsToListeners @ 0x1801062E8
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18006EDE0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x180072480 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180170C70 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1801060B4 (_lambda_780f29b8d7369380de5c7a3be4b56d6e_--__lambda_780f29b8d7369380de5c7a3be4b56d6e_.c)
 *     ??$WrapWithTask@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Z @ 0x1801062AC (--$WrapWithTask@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ_K0@Z @ 0x1801417E4 (-_EnsureCapacity@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpl.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAX_K$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@Z @ 0x180184C10 (--$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISP.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180184D14 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x180184D4C (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int v13; // eax
  __int64 i; // rdi
  char v16; // si
  __int64 *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  unsigned int v20; // [rsp+38h] [rbp-79h] BYREF
  struct IObjectArray *v21; // [rsp+40h] [rbp-71h] BYREF
  __int64 v22; // [rsp+48h] [rbp-69h] BYREF
  __int64 v23; // [rsp+50h] [rbp-61h] BYREF
  struct IObjectArray *v24; // [rsp+58h] [rbp-59h] BYREF
  int v25; // [rsp+60h] [rbp-51h]
  unsigned int v26; // [rsp+64h] [rbp-4Dh]
  int v27; // [rsp+68h] [rbp-49h]
  int v28; // [rsp+6Ch] [rbp-45h]
  __int64 v29[2]; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v30[104]; // [rsp+80h] [rbp-31h] BYREF

  v29[1] = -2LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (**a4)(a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v22) >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
    if ( (int)CGITRegistrationList::GetCallbackArray(a2, &v21) >= 0 )
    {
      GetCount = v21->lpVtbl->GetCount;
      v13 = (char *)GetCount == (char *)CGITCallbackArray::GetCount
          ? CGITCallbackArray::GetCount((CGITCallbackArray *)v21, &v20)
          : ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v21, &v20);
      if ( v13 >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
        {
          v16 = 0;
          if ( a8 && a9 && a3 && *(_QWORD *)(*a3 + 8 * i) )
          {
            v18 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
                    v30,
                    *(_QWORD *)(*a3 + 8 * i),
                    a4,
                    a5,
                    a6,
                    a7);
            v19 = *(_QWORD *)(a9 + 8);
            if ( v19 == *(_QWORD *)(a9 + 24)
              && (int)CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_EnsureCapacity(
                        a9,
                        v19 + 1) < 0 )
            {
              v16 = 0;
            }
            else
            {
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_InternalSetAtIndex<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                a9,
                (*(_QWORD *)(a9 + 8))++,
                v18);
              v16 = 1;
            }
            PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v30);
          }
          if ( !v16 )
          {
            v23 = v22;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
            v24 = v21;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
            v25 = i;
            v26 = a5;
            v27 = a6;
            v28 = a7;
            v17 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1a0458faa9eb0afafa21d8806d05367a_>(
                    v29,
                    (__int64)&v23);
            Windows::Internal::ComTaskPool::RunTask(3u, 2u, a1, 0, *v17, 0LL);
            Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v29);
            lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_((__int64)&v23);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
}
