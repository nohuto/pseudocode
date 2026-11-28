/*
 * XREFs of ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x180069AC8
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@@Z @ 0x180069CDC (-RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@.c)
 * Callees:
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x180069BF8 (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109220 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_RegisterHotKeys(CImmersiveWindowMessageService **this)
{
  struct IImmersiveWindowMessageNotification *v2; // r9
  CImmersiveWindowMessageService *v3; // rcx
  __int64 (__fastcall *v4)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int *v8; // [rsp+20h] [rbp-49h]
  _DWORD v9[32]; // [rsp+30h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab((CMultitaskingViewHotKeyHandler *)this) )
    return 0LL;
  v9[2] = 43;
  v9[0] = 1;
  v9[1] = 1;
  v9[3] = 1;
  v9[5] = 1;
  v9[4] = 9;
  v9[9] = 9;
  v9[13] = 9;
  v9[14] = 9;
  v9[19] = 9;
  v9[24] = 9;
  v9[29] = 9;
  v9[6] = 1;
  v9[7] = 44;
  v9[8] = 5;
  v9[10] = 1;
  v9[11] = 1;
  v9[12] = 45;
  v9[15] = 1;
  v9[16] = 1;
  v9[17] = 46;
  v9[18] = 13;
  v9[20] = 1;
  v9[21] = 1;
  v9[22] = 47;
  v9[23] = 3;
  v9[25] = 1;
  v9[26] = 1;
  v9[27] = 48;
  v9[28] = 7;
  v2 = this ? (struct IImmersiveWindowMessageNotification *)(this + 1) : 0LL;
  v3 = this[4];
  v8 = (unsigned int *)(this + 9);
  v4 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v3 + 56LL);
  v5 = v4 == CImmersiveWindowMessageService::RequestHotkeys
     ? CImmersiveWindowMessageService::RequestHotkeys(
         v3,
         6u,
         (const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const)v9,
         v2,
         v8)
     : ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, _DWORD *, struct IImmersiveWindowMessageNotification *))v4)(
         v3,
         6LL,
         v9,
         v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7D,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
    (const char *)(unsigned int)v5,
    (int)v8);
  return v6;
}
