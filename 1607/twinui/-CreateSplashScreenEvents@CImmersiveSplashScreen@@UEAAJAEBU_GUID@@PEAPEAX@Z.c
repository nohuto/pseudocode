/*
 * XREFs of ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801639F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSplashScreenEvents@CSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B60C0 (-CreateSplashScreenEvents@CSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::CreateSplashScreenEvents(
        CImmersiveSplashScreen *this,
        const struct _GUID *a2,
        void **a3)
{
  CSplashScreen *v3; // rcx
  __int64 (__fastcall *v4)(CSplashScreen *, const struct _GUID *, void **); // rax
  int SplashScreenEvents; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 5) )
  {
    v8 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(
           *((_QWORD *)this + 5),
           a2,
           a3);
    v6 = v8;
    if ( v8 >= 0 )
      return v6;
    v9 = (unsigned int)v8;
    v10 = 117LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)v9);
    return v6;
  }
  v3 = (CSplashScreen *)*((_QWORD *)this + 6);
  v4 = *(__int64 (__fastcall **)(CSplashScreen *, const struct _GUID *, void **))(*(_QWORD *)v3 + 64LL);
  if ( v4 == CSplashScreen::CreateSplashScreenEvents )
    SplashScreenEvents = CSplashScreen::CreateSplashScreenEvents(v3, a2, a3);
  else
    SplashScreenEvents = v4(v3, a2, a3);
  v6 = SplashScreenEvents;
  if ( SplashScreenEvents < 0 )
  {
    v9 = (unsigned int)SplashScreenEvents;
    v10 = 121LL;
    goto LABEL_10;
  }
  return v6;
}
