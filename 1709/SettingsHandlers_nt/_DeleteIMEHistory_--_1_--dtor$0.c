/*
 * XREFs of _DeleteIMEHistory_::_1_::dtor$0 @ 0x18012E772
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DeleteIMEHistory_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy(a2 + 48);
}
