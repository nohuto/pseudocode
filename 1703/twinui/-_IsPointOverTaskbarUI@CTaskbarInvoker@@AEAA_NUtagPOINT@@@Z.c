/*
 * XREFs of ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000A3C0
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000A310 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253B80 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253DC0 (-v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTaskbarInvoker::_IsPointOverTaskbarUI(CTaskbarInvoker *this, tagPOINT pt)
{
  HWND v2; // rax
  HWND Ancestor; // rax
  char v4; // bl
  CTaskbarInvoker *zbid; // [rsp+30h] [rbp+8h] BYREF

  zbid = this;
  v2 = WindowFromPhysicalPoint(pt);
  Ancestor = GetAncestor(v2, 3u);
  v4 = 0;
  if ( Ancestor && (unsigned int)GetWindowBand(Ancestor, &zbid) && (((_DWORD)zbid - 5) & 0xFFFFFFF6) == 0 )
    return (_DWORD)zbid != 14;
  return v4;
}
