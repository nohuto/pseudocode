/*
 * XREFs of ?OnActivationEnd@CImmersiveSplashScreen@@UEAAJJ_K@Z @ 0x1801639A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnActivationEnd@CSplashScreen@@UEAAJJ_K@Z @ 0x1800B6830 (-OnActivationEnd@CSplashScreen@@UEAAJJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::OnActivationEnd(CImmersiveSplashScreen *this)
{
  CSplashScreen *v1; // rcx
  __int64 (__fastcall *v2)(CSplashScreen *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CSplashScreen *)*((_QWORD *)this + 6);
  if ( !v1 )
    return 0LL;
  v2 = *(__int64 (__fastcall **)(CSplashScreen *))(*(_QWORD *)v1 + 40LL);
  v3 = v2 == CSplashScreen::OnActivationEnd ? CSplashScreen::OnActivationEnd(v1) : ((__int64 (*)(void))v2)();
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
