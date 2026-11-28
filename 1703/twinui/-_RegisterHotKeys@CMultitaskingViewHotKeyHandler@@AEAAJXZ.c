/*
 * XREFs of ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x1800B9180
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@@Z @ 0x1800B90C0 (-RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@.c)
 * Callees:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003E840 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x1800B9094 (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_RegisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  IImmersiveWindowMessageNotification *v2; // r9
  IImmersiveWindowMessageService *ptr; // rcx
  __int64 (__fastcall *RequestHotkeys)(CImmersiveWindowMessageService *, unsigned int, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION rgHotKeyRegistrations[6]; // [rsp+30h] [rbp-39h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
    return 0LL;
  rgHotKeyRegistrations[0].id = 43;
  rgHotKeyRegistrations[0].fRegister = 1;
  rgHotKeyRegistrations[0].fPPIRegister = 1;
  rgHotKeyRegistrations[0].fsModifiers = 1;
  rgHotKeyRegistrations[1].fRegister = 1;
  rgHotKeyRegistrations[0].vk = 9;
  rgHotKeyRegistrations[1].vk = 9;
  rgHotKeyRegistrations[2].fsModifiers = 9;
  rgHotKeyRegistrations[2].vk = 9;
  rgHotKeyRegistrations[3].vk = 9;
  rgHotKeyRegistrations[4].vk = 9;
  rgHotKeyRegistrations[5].vk = 9;
  rgHotKeyRegistrations[1].fPPIRegister = 1;
  rgHotKeyRegistrations[2].fRegister = 1;
  rgHotKeyRegistrations[2].fPPIRegister = 1;
  rgHotKeyRegistrations[3].fRegister = 1;
  rgHotKeyRegistrations[3].fPPIRegister = 1;
  rgHotKeyRegistrations[4].fRegister = 1;
  rgHotKeyRegistrations[4].fPPIRegister = 1;
  rgHotKeyRegistrations[5].fRegister = 1;
  rgHotKeyRegistrations[5].fPPIRegister = 1;
  v2 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL));
  rgHotKeyRegistrations[1].id = 44;
  ptr = this->_spMessageService.ptr_;
  rgHotKeyRegistrations[1].fsModifiers = 5;
  rgHotKeyRegistrations[2].id = 45;
  rgHotKeyRegistrations[3].id = 46;
  rgHotKeyRegistrations[3].fsModifiers = 13;
  rgHotKeyRegistrations[4].id = 47;
  rgHotKeyRegistrations[4].fsModifiers = 3;
  rgHotKeyRegistrations[5].id = 48;
  rgHotKeyRegistrations[5].fsModifiers = 7;
  RequestHotkeys = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, IImmersiveWindowMessageNotification *, unsigned int *))ptr->RequestHotkeys;
  v5 = RequestHotkeys == CImmersiveWindowMessageService::RequestHotkeys
     ? CImmersiveWindowMessageService::RequestHotkeys(
         (CImmersiveWindowMessageService *)ptr,
         6u,
         rgHotKeyRegistrations,
         v2,
         &this->_dwMessageServiceCookie)
     : ((__int64 (__fastcall *)(IImmersiveWindowMessageService *, __int64, IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, IImmersiveWindowMessageNotification *))RequestHotkeys)(
         ptr,
         6LL,
         rgHotKeyRegistrations,
         v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x84u,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
    v5);
  return v6;
}
