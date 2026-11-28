/*
 * XREFs of ?GetWindow@COperationStatusService@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802A1A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::GetWindow(COperationStatusService *this, HWND *a2)
{
  HWND HWND; // rax

  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)this - 72));
  *a2 = HWND;
  return HWND == 0LL ? 0x80004005 : 0;
}
