/*
 * XREFs of ?GetSourceRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x1800119D0
 * Callers:
 *     ?GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180010030 (-GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUt.c)
 *     _lambda_e2c0853faeb8110aeaae9508528948ac_::operator() @ 0x180010720 (_lambda_e2c0853faeb8110aeaae9508528948ac_--operator().c)
 * Callees:
 *     ?GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ @ 0x180011C10 (-GetWindowForThumbnail@CSwitchItemElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?AsElement@CSwitchItemElement@@UEAA?AV?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180011DB0 (-AsElement@CSwitchItemElement@@UEAA-AV-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800A05E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewAnimationCoordinatorBase::GetSourceRect(
        MultitaskingViewAnimationCoordinatorBase *this,
        struct ISwitchItemElement *a2,
        struct tagRECT *a3)
{
  HWND (__fastcall *v5)(CSwitchItemElement *__hidden); // rax
  HWND WindowForThumbnail; // rax
  HWND v7; // rdi
  __int64 (__fastcall *v8)(struct ISwitchItemElement *, int *); // rax
  __int64 v9; // rax
  CMultitaskingViewElementBase *v10; // rcx
  __int64 (*v11)(void); // rax
  HWND RootWindow; // rax
  HWND v13; // rsi
  HRESULT WindowAttribute; // eax
  unsigned __int32 v15; // ebx
  __int64 result; // rax
  const char *v17; // r9
  RECT rcNormalPosition; // xmm0
  int v19; // [rsp+20h] [rbp-39h] BYREF
  HWND v20; // [rsp+28h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+30h] [rbp-29h] BYREF
  RECT pvAttribute; // [rsp+40h] [rbp-19h] BYREF
  RECT v23; // [rsp+50h] [rbp-9h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  pvAttribute = (RECT)0LL;
  *a3 = 0uLL;
  v5 = *(HWND (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)a2 + 32LL);
  if ( v5 == CSwitchItemElement::GetWindowForThumbnail )
    WindowForThumbnail = CSwitchItemElement::GetWindowForThumbnail(a2);
  else
    WindowForThumbnail = v5(a2);
  v7 = WindowForThumbnail;
  v8 = *(__int64 (__fastcall **)(struct ISwitchItemElement *, int *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v8 == (char *)CSwitchItemElement::AsElement )
    v9 = CSwitchItemElement::AsElement(a2, &v19);
  else
    v9 = v8(a2, &v19);
  v10 = *(CMultitaskingViewElementBase **)v9;
  v11 = *(__int64 (**)(void))(**(_QWORD **)v9 + 328LL);
  if ( (char *)v11 == (char *)CMultitaskingViewElementBase::GetRootWindow )
    RootWindow = CMultitaskingViewElementBase::GetRootWindow(v10);
  else
    RootWindow = (HWND)v11();
  v13 = RootWindow;
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v19);
  pvAttribute = 0LL;
  if ( IsIconic(v7) )
  {
    if ( GetWindowPlacement(v7, &wndpl) )
    {
      pvAttribute = wndpl.rcNormalPosition;
      rcNormalPosition = wndpl.rcNormalPosition;
      goto LABEL_13;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA5,
             (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
             v17);
  }
  else
  {
    WindowAttribute = DwmGetWindowAttribute(v7, 9u, &pvAttribute, 0x10u);
    v15 = WindowAttribute;
    if ( WindowAttribute >= 0 )
    {
      if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&pvAttribute) )
      {
LABEL_10:
        MapWindowPoints(0LL, v13, (LPPOINT)&pvAttribute, 2u);
        result = 0LL;
        *a3 = pvAttribute;
        return result;
      }
      v20 = v7;
      lParam[0] = (LPARAM)&v20;
      lParam[1] = (LPARAM)&v23;
      v23 = 0LL;
      EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_c5cf5bf38c0fb0ce2a4749a03ca4c130_>, (LPARAM)lParam);
      rcNormalPosition = v23;
LABEL_13:
      pvAttribute = rcNormalPosition;
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)WindowAttribute,
      v19);
    return v15;
  }
}
