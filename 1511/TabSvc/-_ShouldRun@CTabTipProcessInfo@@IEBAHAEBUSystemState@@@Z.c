/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18000469C
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180002A20 (-ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180002A40 (-ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180004670 (-ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001A2D0 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = *((_DWORD *)a2 + 1);
  v3 = v2 != 2;
  if ( v2 != 2 )
  {
    if ( (v2 & 1) == 0 )
      v3 &= -(*(_DWORD *)a2 != 0);
    if ( v3 && (v2 & 1) == 0 )
      v3 &= -((*((_DWORD *)a2 + 4) & 5) != 0);
  }
  return v3;
}
