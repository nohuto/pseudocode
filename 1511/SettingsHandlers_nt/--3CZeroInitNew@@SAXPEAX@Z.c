/*
 * XREFs of ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000CF38
 * Callers:
 *     _dynamic_atexit_destructor_for__g_tziCache__ @ 0x180018B50 (_dynamic_atexit_destructor_for__g_tziCache__.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18021E104 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x180258430 (-Release@CWordMatch@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZeroInitNew::operator delete(void *lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
