/*
 * XREFs of ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18046AE4C
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B18C (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B590 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B9F4 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18046BF04 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::_GetMaxAllowedResults(CTypeAheadFramework *this, int a2)
{
  int v2; // r9d
  int v3; // r8d
  int v4; // eax

  v2 = *((_DWORD *)this + 15);
  v3 = 0;
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v4 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v4 = 2;
  }
  else
  {
    v4 = 0;
    if ( (v2 & 6) == 6 )
      v4 = 12;
  }
  if ( v4 + a2 - 25 >= 0 )
    v3 = v4 + a2 - 25;
  return (unsigned int)(v3 + 25);
}
