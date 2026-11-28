/*
 * XREFs of ?OnActivationBegin@CImmersiveSplashScreen@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180163BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnActivationBegin@CSplashScreen@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1800B67E0 (-OnActivationBegin@CSplashScreen@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::OnActivationBegin(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rcx
  __int64 (*v5)(void); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 48);
  if ( !v4 )
    return 0LL;
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 32LL);
  v6 = (char *)v5 == (char *)CSplashScreen::OnActivationBegin ? CSplashScreen::OnActivationBegin(v4, a2, a3, a4) : v5();
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x55,
    (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
