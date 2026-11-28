/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180274B10
 * Callers:
 *     _NotificationDispatcher::RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____::_1_::dtor$7 @ 0x1801F01B5 (_NotificationDispatcher--RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____--_1_--dtor$7.c)
 *     _NotificationDispatcher::RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____::_1_::dtor$15 @ 0x1801F0234 (_NotificationDispatcher--RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____--_1_--dtor$15.c)
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$23 @ 0x1801F04E3 (_CApplicationViewManager--RaiseApplicationViewChanged_--_1_--dtor$23.c)
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$29 @ 0x1801F0542 (_CApplicationViewManager--RaiseApplicationViewChanged_--_1_--dtor$29.c)
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$37 @ 0x1801F05C1 (_CApplicationViewManager--RaiseApplicationViewChanged_--_1_--dtor$37.c)
 *     _wil::ActivityBase_ApplicationViewManagementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_ApplicationViewManagementLogging__TlgReflectorTag_Param0IsProviderType_::_ActivityData_ApplicationViewManagementLogging__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1801F081C (_wil--ActivityBase_ApplicationViewManagementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(
        _DWORD *a1)
{
  int v2; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( *a1 == 1 )
  {
    v2 = `ApplicationViewManagementLogging::Instance'::`2'::`local static guard';
    *a1 = 2;
    if ( (v2 & 1) == 0 )
    {
      `ApplicationViewManagementLogging::Instance'::`2'::`local static guard' = v2 | 1;
      atexit((void (__cdecl *)())`ApplicationViewManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_180787D50;
      qword_180787D50[0] = &ApplicationViewManagementLogging::`vftable';
      qword_180787D68 = (__int64)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_180787D50,
        (const struct _TlgProvider_t *const)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, qword_180787D50);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)Context + 1), a1 + 2);
  }
  *a1 = 3;
}
