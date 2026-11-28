/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802F03CC
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F45A4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x1802F5290 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1802F67C0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 2));
  CZeroInitNew::operator delete(this);
  return this;
}
