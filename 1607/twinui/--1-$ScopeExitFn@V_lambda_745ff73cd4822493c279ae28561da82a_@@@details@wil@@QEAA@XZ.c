/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_745ff73cd4822493c279ae28561da82a_@@@details@wil@@QEAA@XZ @ 0x180352E44
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$0 @ 0x18035339F (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::ScopeExitFn<_lambda_745ff73cd4822493c279ae28561da82a_>::~ScopeExitFn<_lambda_745ff73cd4822493c279ae28561da82a_>(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ReleaseDC(*(HWND *)a1, *(HDC *)(a1 + 8));
  }
  return result;
}
