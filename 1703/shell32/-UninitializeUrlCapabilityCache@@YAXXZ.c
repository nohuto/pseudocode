/*
 * XREFs of ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800426B4
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18007D804 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void UninitializeUrlCapabilityCache(void)
{
  LPCRITICAL_SECTION v0; // rbx
  int v1; // edx
  CByteHashTable *DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v0 = g_pUrlCapabilityCache;
  if ( g_pUrlCapabilityCache )
  {
    DeleteCriticalSection(g_pUrlCapabilityCache);
    DebugInfo = (CByteHashTable *)v0[1].DebugInfo;
    if ( DebugInfo )
    {
      v4[1] = 0LL;
      v4[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
      CByteHashTable::_RemoveCallback(
        DebugInfo,
        v1,
        (void (*)(unsigned __int8 *, unsigned int, void *))CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
        v4);
    }
    v3 = v0[1].DebugInfo;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
    CZeroInitNew::operator delete(v0);
  }
  g_pUrlCapabilityCache = 0LL;
}
