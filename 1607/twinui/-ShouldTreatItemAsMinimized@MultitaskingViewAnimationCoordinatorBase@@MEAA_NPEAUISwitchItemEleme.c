/*
 * XREFs of ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180010AE0
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013C50 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalA.c)
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013D60 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocation.c)
 * Callees:
 *     ?IsCloaked@MultitaskingViewAnimationCoordinatorBase@@IEAA_NPEAUHWND__@@@Z @ 0x180011824 (-IsCloaked@MultitaskingViewAnimationCoordinatorBase@@IEAA_NPEAUHWND__@@@Z.c)
 *     ?GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ @ 0x180011C10 (-GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?ShouldForceItemVisible@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x18003A6A0 (-ShouldForceItemVisible@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2)
{
  __int64 (*v4)(void); // rax
  char ShouldForceItemVisible; // al
  char v6; // bl
  HWND (__fastcall *v7)(CSwitchItemElement *__hidden); // rax
  HWND v8; // rax
  HWND (__fastcall *v9)(CSwitchItemElement *__hidden); // rax
  HWND v10; // rax
  MultitaskingViewAnimationCoordinatorBase *v11; // rcx

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 104LL);
  if ( (char *)v4 == (char *)AllUpViewDismissalAnimationCoordinator::ShouldForceItemVisible )
    ShouldForceItemVisible = AllUpViewDismissalAnimationCoordinator::ShouldForceItemVisible(this, a2);
  else
    ShouldForceItemVisible = v4();
  v6 = 0;
  if ( ShouldForceItemVisible )
    return 0;
  if ( *((_BYTE *)this + 160) )
    return 1;
  v7 = *(HWND (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)a2 + 32LL);
  v8 = v7 == CSwitchItemElement::GetWindowForThumbnail ? CSwitchItemElement::GetWindowForThumbnail(a2) : v7(a2);
  if ( IsIconic(v8) )
    return 1;
  v9 = *(HWND (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)a2 + 32LL);
  v10 = v9 == CSwitchItemElement::GetWindowForThumbnail ? CSwitchItemElement::GetWindowForThumbnail(a2) : v9(a2);
  if ( MultitaskingViewAnimationCoordinatorBase::IsCloaked(v11, v10) )
    return 1;
  return v6;
}
