/*
 * XREFs of ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180163280
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180162D30 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_CREATIVE@@@Z @ 0x180163CC0 (-WriteCreativeToRegistry@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBULOCK_SCREEN_C.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        const struct LOCK_SCREEN_CREATIVE *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = CreativeFramework::LockScreenCreativeConfigHelpers::WriteCreativeToRegistry(this, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    dwItem1_6 = 0;
    v8 = 0;
    dwItem1_2 = 18;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      147LL,
      (__int64)"internal\\shell\\inc\\lockscreencreativeconfighelpers.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
