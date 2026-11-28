/*
 * XREFs of _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_e2c0853faeb8110aeaae9508528948ac_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180010700 (--$LambdaEnumWindowsProc@V_lambda_e2c0853faeb8110aeaae9508528948ac_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18000FF60 (-AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemE.c)
 *     ?AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180010430 (-AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItem.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010A8C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180010AE0 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 *     ?AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@_N@Z @ 0x1800114E4 (-AnimateVisibleSwitchItem@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@.c)
 *     ?GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x1800119D0 (-GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagREC.c)
 *     ?AsElement@CSwitchItemElement@@UEAA?AV?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180011DB0 (-AsElement@CSwitchItemElement@@UEAA-AV-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microso.c)
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013C50 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalA.c)
 *     ?ShouldTreatItemAsMinimized@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAA_NPEAUISwitchItemElement@@@Z @ 0x180013D60 (-ShouldTreatItemAsMinimized@-$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocation.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_e2c0853faeb8110aeaae9508528948ac_::operator()(__int64 *a1, HWND a2)
{
  char v2; // di
  struct ISwitchItemElement *v3; // rbx
  __int64 v4; // rax
  __int64 v7; // r8
  unsigned int v8; // r10d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r9d
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  __int64 v15; // rdx
  int v16; // r9d
  int v17; // eax
  char v18; // si
  __int64 (__fastcall *v20)(struct ISwitchItemElement *, tagRECT *); // rax
  _QWORD *v21; // rax
  MultitaskingViewAnimationCoordinatorBase *v22; // rcx
  bool (__fastcall *v23)(MultitaskingViewAnimationCoordinatorBase *__hidden, struct ISwitchItemElement *); // rax
  char ShouldTreatItemAsMinimized; // al
  MultitaskingViewInvocationAnimationCoordinator *v25; // rcx
  struct IDCompBatchAnimationCallback *v26; // r8
  void (__fastcall *v27)(MultitaskingViewDismissalAnimationCoordinator *, struct ISwitchItemElement *, struct IDCompBatchAnimationCallback *); // rax
  bool v28; // r9
  MultitaskingViewAnimationCoordinatorBase *v29; // rcx
  struct ISwitchItemElement *v30; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  *(_QWORD *)&rcDst.left = a2;
  LODWORD(v30) = 0;
  v3 = 0LL;
  v4 = *a1;
  v30 = 0LL;
  v7 = *(_QWORD *)(v4 + 16);
  if ( !v7 )
    goto LABEL_8;
  v8 = *(_DWORD *)(v4 + 4);
  v9 = (BYTE1(rcDst.left)
      + ((((unsigned __int8)a2 + 694790345) ^ 0x12B9B0A5u) >> 2)
      + 2080 * (((unsigned __int8)a2 + 694790345) ^ 0x12B9B0A5)) ^ ((unsigned __int8)a2 + 694790345) ^ 0x12B9B0A5;
  v10 = (BYTE2(rcDst.left) + (v9 >> 2) + 2080 * v9) ^ v9;
  v11 = (HIBYTE(rcDst.left) + (v10 >> 2) + 2080 * v10) ^ v10;
  v12 = (LOBYTE(rcDst.top) + (v11 >> 2) + 2080 * v11) ^ v11;
  v13 = (BYTE1(rcDst.top) + (v12 >> 2) + 2080 * v12) ^ v12;
  v14 = (BYTE2(rcDst.top) + (v13 >> 2) + 2080 * v13) ^ v13;
  v15 = ((v14 ^ (HIBYTE(rcDst.top) + (v14 >> 2) + 2080 * v14)) & 0x7FFFFFFF) % v8;
  v16 = -1;
  while ( 1 )
  {
    v17 = *(_DWORD *)(v7 + 24 * v15);
    if ( v17 == 2 && v16 == -1 )
    {
      v16 = v15;
      goto LABEL_15;
    }
    if ( !v17 )
      break;
LABEL_15:
    if ( v17 == 1 && *(HWND *)(v7 + 24 * v15 + 8) == a2 )
      goto LABEL_7;
    v15 = ((int)v15 + 1) % v8;
  }
  if ( v16 != -1 )
    LODWORD(v15) = v16;
LABEL_7:
  if ( *(_DWORD *)(v7 + 24LL * (unsigned int)v15) != 1
    || ((Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
           &v30,
           v7 + 16 + 24LL * (unsigned int)v15),
         v3 = v30,
         v2 = 1,
         v20 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, tagRECT *))(*(_QWORD *)v30 + 24LL),
         (char *)v20 != (char *)CSwitchItemElement::AsElement)
      ? (v21 = (_QWORD *)v20(v30, &rcDst))
      : (v21 = (_QWORD *)CSwitchItemElement::AsElement(v30, &rcDst)),
        !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 152LL))(*v21)) )
  {
LABEL_8:
    v18 = 0;
    goto LABEL_9;
  }
  v18 = 1;
LABEL_9:
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&rcDst);
  if ( v18 )
  {
    if ( IsWindowVisible(a2)
      && ((v22 = (MultitaskingViewAnimationCoordinatorBase *)a1[1],
           v23 = *(bool (__fastcall **)(MultitaskingViewAnimationCoordinatorBase *__hidden, struct ISwitchItemElement *))(*(_QWORD *)v22 + 112LL),
           v23 == MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized)
        ? (ShouldTreatItemAsMinimized = MultitaskingViewAnimationCoordinatorBase::ShouldTreatItemAsMinimized(v22, v3))
        : (char *)v23 == (char *)SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::ShouldTreatItemAsMinimized
        ? (ShouldTreatItemAsMinimized = SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::ShouldTreatItemAsMinimized(
                                          v22,
                                          v3))
        : (char *)v23 != (char *)SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::ShouldTreatItemAsMinimized
        ? (ShouldTreatItemAsMinimized = v23(v22, v3))
        : (ShouldTreatItemAsMinimized = SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::ShouldTreatItemAsMinimized(
                                          v22,
                                          v3)),
          !ShouldTreatItemAsMinimized) )
    {
      v28 = *(_BYTE *)a1[2]
         && !(*(unsigned __int8 (__fastcall **)(__int64, struct ISwitchItemElement *))(*(_QWORD *)a1[1] + 104LL))(
               a1[1],
               v3);
      MultitaskingViewAnimationCoordinatorBase::AnimateVisibleSwitchItem(
        (MultitaskingViewAnimationCoordinatorBase *)a1[1],
        v3,
        *(struct IDCompBatchAnimationCallback **)(a1[1] + 56),
        v28);
      if ( !*(_BYTE *)a1[2] )
      {
        *(_QWORD *)&rcDst.left = 0LL;
        *(_QWORD *)&rcDst.right = 0LL;
        MultitaskingViewAnimationCoordinatorBase::GetSourceRect(v29, v3, &rcDst);
        if ( IntersectRect(&rcDst, &rcDst, (const RECT *)a1[3]) )
        {
          if ( (unsigned __int8)Geometry::operator==(&rcDst, a1[3]) )
            *(_BYTE *)a1[2] = 1;
        }
      }
    }
    else
    {
      v25 = (MultitaskingViewInvocationAnimationCoordinator *)a1[1];
      v26 = (struct IDCompBatchAnimationCallback *)*((_QWORD *)v25 + 7);
      v27 = *(void (__fastcall **)(MultitaskingViewDismissalAnimationCoordinator *, struct ISwitchItemElement *, struct IDCompBatchAnimationCallback *))(*(_QWORD *)v25 + 120LL);
      if ( v27 == MultitaskingViewInvocationAnimationCoordinator::AnimateMinimizedSwitchItem )
      {
        MultitaskingViewInvocationAnimationCoordinator::AnimateMinimizedSwitchItem(v25, v3, v26);
      }
      else if ( v27 == MultitaskingViewDismissalAnimationCoordinator::AnimateMinimizedSwitchItem )
      {
        MultitaskingViewDismissalAnimationCoordinator::AnimateMinimizedSwitchItem(v25, v3, v26);
      }
      else
      {
        v27(v25, v3, v26);
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct ISwitchItemElement *))(*(_QWORD *)v3 + 16LL))(v3);
  return 1;
}
