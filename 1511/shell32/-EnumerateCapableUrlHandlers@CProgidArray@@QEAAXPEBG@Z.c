/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800BCD00
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18028E980 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800BAFA0 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 */

void __fastcall CProgidArray::EnumerateCapableUrlHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  bool v2; // zf

  v2 = g_pUrlCapabilityCache == 0LL;
  *((_BYTE *)this + 32) = 1;
  if ( !v2 )
    CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
}
