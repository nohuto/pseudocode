/*
 * XREFs of ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180007AB0
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180008C90 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTabTipProcessInfo::ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  int v4; // ecx

  if ( *((_DWORD *)a2 + 3) )
    return 0;
  v2 = 1;
  v3 = *((_DWORD *)a2 + 1) & 1;
  v4 = *((_DWORD *)a2 + 1) != 2;
  if ( *((_DWORD *)a2 + 1) != 2 && !v3 )
    v4 = *(_DWORD *)a2 != 0 && *((_DWORD *)a2 + 1) != 2;
  if ( !v4 )
    return 0;
  if ( !v3 )
    v4 = (*((_DWORD *)a2 + 4) & 5) != 0 ? v4 : 0;
  if ( !v4 )
    return 0;
  return v2;
}
