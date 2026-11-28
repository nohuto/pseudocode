/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18000462C
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800029A0 (-ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800029C0 (-ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180004600 (-ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180019BD0 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // ecx
  BOOL v5; // edx

  v2 = *((_DWORD *)a2 + 4);
  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1) != 2;
  v5 = (*((_BYTE *)a2 + 4) & 1) != 0;
  if ( v4 )
  {
    if ( !v5 )
      v4 &= -(v3 != 0);
    if ( v4 && !v5 )
      v4 &= -((v2 & 5) != 0);
  }
  return v4;
}
