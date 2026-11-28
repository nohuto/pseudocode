/*
 * XREFs of ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400668AC
 * Callers:
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140002498 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009F20 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140020F00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400392A4 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 */

__int64 __fastcall ShouldAllowLockScreenOverRemoteSessionForCurrentUser(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  PSID *v1; // rdi
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  unsigned int v5[4]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+50h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+260h] [rbp-228h] BYREF

  v1 = (PSID *)*((_QWORD *)a1 + 3);
  v2 = 0;
  if ( v1 )
  {
    memset_0(v6, 0, 0x208uLL);
    CUser::GetUserSidString(v1, v6);
    if ( (int)StringCchPrintfW(
                v7,
                260LL,
                L"%s\\%s\\%s\\%s",
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                v6,
                L"AnyoneRead",
                L"RemoteLockScreen") >= 0 )
    {
      v5[0] = 0;
      CMachine::RegQueryDWORD(v3, (const WCHAR *)v7, (const WCHAR *)L"Enable", 0, (BYTE *)v5);
      return v5[0] != 0;
    }
  }
  return v2;
}
