/*
 * XREFs of ?SetPosition@LaunchExecuteCommandBase@@UEAAJUtagPOINT@@@Z @ 0x1801DDC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchExecuteCommandBase::SetPosition(LaunchExecuteCommandBase *this, struct tagPOINT a2)
{
  __int64 result; // rax

  *(struct tagPOINT *)((char *)this + 60) = a2;
  result = 0LL;
  *((_BYTE *)this + 56) = 1;
  return result;
}
