/*
 * XREFs of ??$SmuggleObjectReference@UISplashScreen@Activation@ApplicationModel@Windows@@VCSplashScreenEvents@@@@YA?AV?$CSmuggledObject@VCSplashScreenEvents@@@@PEAVCSplashScreenEvents@@PEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x18051AD74
 * Callers:
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x18051B360 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall SmuggleObjectReference<Windows::ApplicationModel::Activation::ISplashScreen,CSplashScreenEvents>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, (__int64)&GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
