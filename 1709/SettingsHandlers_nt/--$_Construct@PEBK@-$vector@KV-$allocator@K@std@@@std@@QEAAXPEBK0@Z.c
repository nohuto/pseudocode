/*
 * XREFs of ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x18001A2CC
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B284 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x18001A318 (--$_Insert@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Construct<unsigned long const *>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<unsigned long>::_Insert<unsigned long const *>(a1, *a1, &unk_1802ABA88, a3);
  }
  catch ( ... )
  {
    std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)a1);
    throw;
  }
  return result;
}
