/*
 * XREFs of ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18002A4E8
 * Callers:
 *     ??$Make@VCSplashScreenTimer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x18002A46C (--$Make@VCSplashScreenTimer@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSplashScreenTimer@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18051BF60 (--$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4 + 16);
  *a1 = a2;
  return result;
}
