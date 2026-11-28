/*
 * XREFs of ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013D60
 * Callers:
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180010AE0 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 *     ?GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180011C70 (-GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::ShouldTreatItemAsMinimized(
        HMONITOR *a1,
        struct ISwitchItemElement *a2)
{
  char v4; // bl
  int (__fastcall *v5)(CSwitchItemElement *, HMONITOR *); // rax
  int Monitor; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized(
         (MultitaskingViewAnimationCoordinatorBase *)a1,
         a2) )
  {
    return 1;
  }
  v5 = *(int (__fastcall **)(CSwitchItemElement *, HMONITOR *))(*(_QWORD *)a2 + 64LL);
  if ( v5 == CSwitchItemElement::GetMonitor )
    Monitor = CSwitchItemElement::GetMonitor(a2, &v10);
  else
    Monitor = v5(a2, &v10);
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
      (const char *)(unsigned int)Monitor,
      v8);
    return 1;
  }
  if ( v10 != a1[23] )
    return 1;
  return v4;
}
