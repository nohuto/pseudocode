/*
 * XREFs of ?ControlPanelItem@CShellDispatch@@UEAAJPEAG@Z @ 0x18048D150
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x1800FDDA0 (ShellExecuteW.c)
 */

__int64 __fastcall CShellDispatch::ControlPanelItem(CShellDispatch *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  result = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    ShellExecuteW(0LL, 0LL, a2, 0LL, 0LL, 1);
    return 0LL;
  }
  return result;
}
