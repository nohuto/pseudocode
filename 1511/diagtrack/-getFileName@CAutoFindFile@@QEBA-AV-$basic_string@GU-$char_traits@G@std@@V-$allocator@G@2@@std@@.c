/*
 * XREFs of ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000B820
 * Callers:
 *     _lambda_264257871a8ea56cef00ae761d9390de_::operator() @ 0x18000BF74 (_lambda_264257871a8ea56cef00ae761d9390de_--operator().c)
 *     _lambda_cc36d4996b70b6c0c33330b1d317db03_::operator() @ 0x1800BA0F8 (_lambda_cc36d4996b70b6c0c33330b1d317db03_--operator().c)
 *     _lambda_8de9cee4c88163380f77fd39abc27bbb_::operator() @ 0x1800C03F8 (_lambda_8de9cee4c88163380f77fd39abc27bbb_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

void *__fastcall CAutoFindFile::getFileName(__int64 a1, void *a2)
{
  std::wstring::wstring(a2, (void *)(a1 + 120));
  return a2;
}
