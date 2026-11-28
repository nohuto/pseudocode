/*
 * XREFs of GetLockoutUserInfoFromAuthInfo @ 0x140062D80
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28 (GetLockoutUserInfoFromAuthInfoActual.c)
 */

__int64 __fastcall GetLockoutUserInfoFromAuthInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int LockoutUserInfoFromAuthInfoActual; // ebx

  LockoutUserInfoFromAuthInfoActual = GetLockoutUserInfoFromAuthInfoActual(a1, a2, a3);
  if ( !LockoutUserInfoFromAuthInfoActual )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
      LockoutUserInfoFromAuthInfoActual);
  }
  return LockoutUserInfoFromAuthInfoActual;
}
