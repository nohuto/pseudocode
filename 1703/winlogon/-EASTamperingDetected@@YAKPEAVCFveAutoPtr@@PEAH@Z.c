/*
 * XREFs of ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140067E4C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     LockAndRebootDevice @ 0x14006921C (LockAndRebootDevice.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x14006FD88 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 */

__int64 __fastcall EASTamperingDetected(struct CFveAutoPtr *this, int *a2)
{
  unsigned int v4; // ebx

  *a2 = 0;
  v4 = CFveAutoPtr::ValidateLockoutState(this, a2);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_d9b3919c223f388b8818ce671b8737be_Traceguids,
        v4);
    }
    return v4;
  }
  else
  {
    if ( *a2 )
      LockAndRebootDevice(this, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
