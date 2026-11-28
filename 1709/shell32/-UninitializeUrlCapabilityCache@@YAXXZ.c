/*
 * XREFs of ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x1800917F0
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void UninitializeUrlCapabilityCache(void)
{
  LPCRITICAL_SECTION v0; // rbx
  int v1; // edx
  CByteHashTable *DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v3; // rcx
  HANDLE ProcessHeap; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v0 = g_pUrlCapabilityCache;
  if ( g_pUrlCapabilityCache )
  {
    DeleteCriticalSection(g_pUrlCapabilityCache);
    DebugInfo = (CByteHashTable *)v0[1].DebugInfo;
    if ( DebugInfo )
    {
      v5[1] = 0LL;
      v5[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
      CByteHashTable::_RemoveCallback(
        DebugInfo,
        v1,
        (void (*)(unsigned __int8 *, unsigned int, void *))CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
        v5);
    }
    v3 = v0[1].DebugInfo;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v0);
  }
  g_pUrlCapabilityCache = 0LL;
}
