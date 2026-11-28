/*
 * XREFs of ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180273A7C
 * Callers:
 *     __lambda_ad6e5b04b667807e4777f4fb6363ca98_::operator()_::_1_::dtor$1 @ 0x180273BD8 (__lambda_ad6e5b04b667807e4777f4fb6363ca98_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::~wstring(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return std::wstring::_Tidy(a1, a2, 0LL);
}
