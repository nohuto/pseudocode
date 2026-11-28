/*
 * XREFs of ?_Delete@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@AEAAXXZ @ 0x1803FD08C
 * Callers:
 *     ?reset@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAXPEAVFocusHoldingTank@@@Z @ 0x180044714 (-reset@-$unique_ptr@VFocusHoldingTank@@U-$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAA.c)
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ??1XamlLauncherState@@UEAA@XZ @ 0x1803FDF50 (--1XamlLauncherState@@UEAA@XZ.c)
 * Callees:
 *     ??1FocusHoldingTank@@QEAA@XZ @ 0x1803FF4A8 (--1FocusHoldingTank@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<FocusHoldingTank,wistd::default_delete<FocusHoldingTank>>::_Delete(
        FocusHoldingTank **a1)
{
  FocusHoldingTank *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    FocusHoldingTank::~FocusHoldingTank(*a1);
    operator delete(v1);
  }
}
