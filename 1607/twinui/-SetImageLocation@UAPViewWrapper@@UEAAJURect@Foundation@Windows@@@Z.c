/*
 * XREFs of ?SetImageLocation@UAPViewWrapper@@UEAAJURect@Foundation@Windows@@@Z @ 0x180053590
 * Callers:
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8 (-OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetSplashScreenRect@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBURect@Foundation@Windows@@@Z @ 0x180053730 (-SetSplashScreenRect@ViewManagerBridge@@UEAAXPEAUIUnknown@@AEBURect@Foundation@Windows@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UAPViewWrapper::SetImageLocation(__int64 a1, const struct Windows::Foundation::Rect *a2)
{
  struct IUnknown *v4; // rdx
  ViewManagerBridge *v5; // rcx
  void (__fastcall *v6)(ViewManagerBridge *__hidden, struct IUnknown *, const struct Windows::Foundation::Rect *); // rax
  unsigned int v7; // ebx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 - 240, SRWLock);
  v4 = *(struct IUnknown **)(a1 - 224);
  if ( v4 )
  {
    v5 = *(ViewManagerBridge **)(*(_QWORD *)(a1 - 248) + 424LL);
    v6 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, const struct Windows::Foundation::Rect *))(*(_QWORD *)v5 + 120LL);
    if ( v6 == ViewManagerBridge::SetSplashScreenRect )
      ViewManagerBridge::SetSplashScreenRect(v5, v4, a2);
    else
      v6(v5, v4, a2);
    v7 = 0;
  }
  else
  {
    v7 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\uapviewwrapper.cpp",
      (const char *)0x8007139FLL,
      (int)SRWLock[0]);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockShared(SRWLock[0]);
  return v7;
}
