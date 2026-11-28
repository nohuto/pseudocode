/*
 * XREFs of ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400392A4
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042C60 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140062144 (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140066724 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400668AC (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14002D2D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

DWORD __fastcall CUser::GetUserSidString(PSID *this, unsigned __int16 *a2)
{
  DWORD LastError; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF

  if ( ConvertSidToStringSidW(this[20], &StringSid) )
  {
    StringCchCopyW(a2, 0x104uLL, (size_t *)StringSid);
    LocalFree(StringSid);
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
    }
    return GetLastError();
  }
}
