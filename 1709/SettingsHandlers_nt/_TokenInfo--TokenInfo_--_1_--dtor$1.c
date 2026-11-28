/*
 * XREFs of _TokenInfo::TokenInfo_::_1_::dtor$1 @ 0x180121A05
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TokenInfo::TokenInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<void,int (*)(void *)>::~unique_ptr<void,int (*)(void *)>(a2 + 56);
}
