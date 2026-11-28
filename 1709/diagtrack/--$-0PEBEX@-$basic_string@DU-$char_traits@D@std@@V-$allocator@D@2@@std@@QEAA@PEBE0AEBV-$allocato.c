/*
 * XREFs of ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x18003DEA0
 * Callers:
 *     ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144 (-DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AE.c)
 * Callees:
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBEQEBEUinput_iterator_tag@1@@Z @ 0x18003DFA0 (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBEQEBEUin.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18004309C (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::string::string(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::reserve(a1, a3 - a2);
  std::string::_Construct<unsigned char const *>(a1, a2, a3);
  return a1;
}
