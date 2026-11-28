/*
 * XREFs of ?CleanupSysProcs@@YAXXZ @ 0x1400459A4
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400478CC (-ReadSysProcsFromRegistry@@YAXXZ.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140048C80 (-TSJobCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 */

void CleanupSysProcs(void)
{
  unsigned __int16 **v0; // rdx
  unsigned int v1; // r8d
  __int64 i; // rbx
  LPVOID *v3; // rcx

  v0 = SysProcs;
  if ( SysProcs )
  {
    v1 = NumSysProcs;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = (LPVOID *)&v0[i];
      if ( *v3 )
      {
        UHHeapFree(v3);
        v0 = SysProcs;
        v1 = NumSysProcs;
      }
    }
    UHHeapFree((LPVOID *)&SysProcs);
  }
  SysProcs = 0LL;
  NumSysProcs = 0;
}
