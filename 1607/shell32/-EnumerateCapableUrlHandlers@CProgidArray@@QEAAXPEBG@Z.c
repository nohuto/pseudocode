/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18000D750
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802F4AB0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18000D778 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 */

void __fastcall CProgidArray::EnumerateCapableUrlHandlers(CProgidArray *this, const unsigned __int16 *a2)
{
  bool v2; // zf

  v2 = g_pUrlCapabilityCache == 0LL;
  *((_BYTE *)this + 32) = 1;
  if ( !v2 )
    CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
}
