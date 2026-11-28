/*
 * XREFs of ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140050200
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140005DE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     sub_140051644 @ 0x140051644 (sub_140051644.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x1400583E0 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 */

__int64 __fastcall EASTamperingDetected(struct CFveAutoPtr *this, int *a2)
{
  unsigned int v4; // ebx

  *a2 = 0;
  v4 = CFveAutoPtr::ValidateLockoutState(this, a2);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        v4);
    }
    return v4;
  }
  else
  {
    if ( *a2 )
      sub_140051644(this, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
