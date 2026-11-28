/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18017D8FC
 * Callers:
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18017C61C (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18017F4D0 (-DecrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbx
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0((char *)v7 + 28, a3, 0x10uLL) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || memcmp_0(a3, (char *)v6 + 28, 0x10uLL) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
