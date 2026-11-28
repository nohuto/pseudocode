/*
 * XREFs of ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x1804E4F18
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E52C0 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E56E4 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E5B54 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E60A8 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_GetMaxAllowedResults(CTypeAheadFramework *this, int a2)
{
  int v2; // r8d
  int v3; // eax
  int v4; // eax

  v2 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v3 = 2;
  }
  else
  {
    v3 = 0;
    if ( (v2 & 6) == 6 )
      v3 = 12;
  }
  v4 = a2 + v3 - 25;
  if ( v4 < 0 )
    v4 = 0;
  return (unsigned int)(v4 + 25);
}
