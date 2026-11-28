/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_93a9736e0e27c7c0e3f3cefce6ba2c20_@@@details@wil@@QEAA@XZ @ 0x18055534C
 * Callers:
 *     _VirtualDesktopGestureWindow::Initialize_::_1_::dtor$0 @ 0x1805577E6 (_VirtualDesktopGestureWindow--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn<_lambda_93a9736e0e27c7c0e3f3cefce6ba2c20_>::~ScopeExitFn<_lambda_93a9736e0e27c7c0e3f3cefce6ba2c20_>(
        _BYTE *a1)
{
  BOOL result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return DestroyWindow(*(HWND *)(*(_QWORD *)a1 + 8LL));
  }
  return result;
}
