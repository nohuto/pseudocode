/*
 * XREFs of ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18001E6B4
 * Callers:
 *     ??$?0PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z @ 0x18001E688 (--$-0PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z.c)
 * Callees:
 *     ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18001E6E0 (--$_Insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Construct<unsigned char const *>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  try
  {
    result = std::vector<unsigned char>::_Insert<unsigned char const *>(a1, *a1, a2, a3);
  }
  catch ( ... )
  {
    std::vector<unsigned char>::_Tidy((__int64)a1);
    throw;
  }
  return result;
}
