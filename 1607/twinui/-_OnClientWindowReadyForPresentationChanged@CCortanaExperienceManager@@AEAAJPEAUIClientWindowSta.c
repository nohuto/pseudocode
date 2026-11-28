/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1800F5AA0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CCortanaExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x1800F4570 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_1800F4570.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CCortanaExperienceManager::_OnClientWindowReadyForPresentationChanged(
        CCortanaExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  const struct _TlgProvider_t *v3; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (`CortanaProactiveLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180787C48;
    qword_180787C48 = &CortanaProactiveLogging::`vftable';
    qword_180787C60 = (__int64)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180787C48,
      (const struct _TlgProvider_t *const)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &qword_180787C48);
  }
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x200000000000LL) == *((_QWORD *)v3 + 3) )
  {
    TlgWrite(v3, &unk_180685F94, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
