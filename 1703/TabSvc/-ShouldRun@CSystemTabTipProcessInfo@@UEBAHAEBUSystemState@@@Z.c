/*
 * XREFs of ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180002DE0
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005598 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSystemTabTipProcessInfo::ShouldRun(CSystemTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *((_DWORD *)a2 + 1) & 1;
  result = *((_DWORD *)a2 + 1) != 2;
  if ( *((_DWORD *)a2 + 1) != 2 && !v2 )
    result = (*((_DWORD *)a2 + 1) != 2) & (unsigned int)-(*(_DWORD *)a2 != 0);
  if ( (_DWORD)result )
  {
    if ( !v2 )
      return (*((_DWORD *)a2 + 4) & 5) != 0 ? (unsigned int)result : 0;
  }
  return result;
}
