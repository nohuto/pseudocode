/*
 * XREFs of ?s_DlgProc@CLicensePage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180366860
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInitDialog@CLicensePage@@AEAA_JXZ @ 0x1803655FC (-_OnInitDialog@CLicensePage@@AEAA_JXZ.c)
 */

__int64 __fastcall CLicensePage::s_DlgProc(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  LONG_PTR WindowLongPtrW; // rax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(_QWORD *)(a4 + 48);
    *(_QWORD *)(WindowLongPtrW + 16) = hWnd;
  }
  if ( WindowLongPtrW && a2 == 272 )
    return CLicensePage::_OnInitDialog((HWND *)WindowLongPtrW);
  return v5;
}
