/*
 * XREFs of ?GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180307910
 * Callers:
 *     ?GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x1803064E0 (-GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUt.c)
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180306B28 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetSourceRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        ISwitchItemElement *switchItem,
        tagRECT *windowRect)
{
  HWND v5; // rdi
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *v6; // rax
  HWND v7; // r14
  const char *v8; // r9
  __int64 result; // rax
  tagRECT rcNormalPosition; // xmm0
  int WindowAttribute; // eax
  unsigned int v12; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+20h] [rbp-39h] BYREF
  HWND v14; // [rsp+28h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-29h] BYREF
  Geometry::CRect sourceWindowLocation; // [rsp+40h] [rbp-19h] BYREF
  tagRECT v17; // [rsp+50h] [rbp-9h] BYREF
  tagWINDOWPLACEMENT windowPlacement; // [rsp+60h] [rbp+7h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)&sourceWindowLocation.left = 0LL;
  *(_QWORD *)&sourceWindowLocation.right = 0LL;
  *windowRect = 0u;
  v5 = switchItem->GetWindowForThumbnail(switchItem);
  v6 = switchItem->AsElement(switchItem, &v13);
  v7 = v6->ptr_->GetRootWindow(v6->ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  sourceWindowLocation = 0LL;
  if ( IsIconic(v5) )
  {
    if ( !GetWindowPlacement(v5, &windowPlacement) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xA5u,
               "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
               v8);
    sourceWindowLocation = (Geometry::CRect)windowPlacement.rcNormalPosition;
    rcNormalPosition = windowPlacement.rcNormalPosition;
    goto LABEL_9;
  }
  WindowAttribute = DwmGetWindowAttribute(v5, 9u, &sourceWindowLocation, 0x10u);
  v12 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAAu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      WindowAttribute);
    return v12;
  }
  if ( Geometry::CRect::IsEmpty(&sourceWindowLocation) )
  {
    v14 = v5;
    lParam[0] = (LPARAM)&v14;
    lParam[1] = (LPARAM)&v17;
    v17 = 0LL;
    EnumWindows(
      (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_5560a5ae6a27c3052849bcc6223d54f3_>,
      (LPARAM)lParam);
    rcNormalPosition = v17;
LABEL_9:
    sourceWindowLocation = (Geometry::CRect)rcNormalPosition;
  }
  MapWindowPoints(0LL, v7, (LPPOINT)&sourceWindowLocation, 2u);
  result = 0LL;
  *windowRect = sourceWindowLocation.tagRECT;
  return result;
}
