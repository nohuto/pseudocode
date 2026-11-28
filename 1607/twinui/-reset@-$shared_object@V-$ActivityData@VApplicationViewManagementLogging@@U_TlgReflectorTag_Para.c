/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801707A0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@UEAAPEAXI@Z @ 0x180088340 (--_E-$CAsyncCallbackWithLambda@V_lambda_edabc7bfffa072f6dcb0170080417172_@@@@UEAAPEAXI@Z.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ??1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ @ 0x180271394 (--1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ.c)
 *     ??1?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA@XZ @ 0x180274ACC (--1-$shared_object@V-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0Is.c)
 *     ??4?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x180274AD8 (--4-$shared_object@V-$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rax
  int v5; // eax
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        v4 = (volatile signed __int32 *)*((_QWORD *)v3 + 29);
        if ( v4 )
        {
          if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
            free(*((void **)v3 + 29));
          *((_QWORD *)v3 + 29) = 0LL;
          *((_QWORD *)v3 + 30) = 0LL;
        }
        if ( *((_BYTE *)v3 + 72) )
        {
          free_0(*((void **)v3 + 8));
          *((_BYTE *)v3 + 72) = 0;
        }
        *((_QWORD *)v3 + 8) = 0LL;
        if ( *((_DWORD *)v3 + 2) == 1 )
        {
          v5 = `ApplicationViewManagementLogging::Instance'::`2'::`local static guard';
          *((_DWORD *)v3 + 2) = 2;
          if ( (v5 & 1) == 0 )
          {
            `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' = v5 | 1;
            atexit(`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
          }
          InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
          if ( fPending )
          {
            qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
            Context = qword_180787D50;
            qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
            wil::TraceLoggingProvider::Register(
              (wil::TraceLoggingProvider *)qword_180787D50,
              (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
            InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
          }
          _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), v3 + 4);
        }
        *((_DWORD *)v3 + 2) = 3;
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
