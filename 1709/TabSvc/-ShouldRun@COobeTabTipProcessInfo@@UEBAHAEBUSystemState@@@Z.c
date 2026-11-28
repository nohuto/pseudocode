/*
 * XREFs of ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180007190
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180008C90 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COobeTabTipProcessInfo::ShouldRun(COobeTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // r8d
  int v4; // r9d
  int v5; // ecx

  if ( !*((_DWORD *)a2 + 3) )
    return 0;
  v2 = 1;
  v4 = *((_DWORD *)a2 + 1) & 1;
  v5 = *((_DWORD *)a2 + 1) != 2;
  if ( *((_DWORD *)a2 + 1) != 2 && !v4 )
    v5 = *(_DWORD *)a2 != 0 && *((_DWORD *)a2 + 1) != 2;
  if ( !v5 )
    return 0;
  if ( !v4 )
    v5 = (*((_DWORD *)a2 + 4) & 5) != 0 ? v5 : 0;
  if ( !v5 )
    return 0;
  return v2;
}
