/*
 * XREFs of ?SetShowWindow@CExecuteCommandBase@@UEAAJH@Z @ 0x1800D4B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteCommandBase::SetShowWindow(CExecuteCommandBase *this, int a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 11) = a2;
  result = 0LL;
  *((_DWORD *)this + 7) |= 0x10u;
  return result;
}
