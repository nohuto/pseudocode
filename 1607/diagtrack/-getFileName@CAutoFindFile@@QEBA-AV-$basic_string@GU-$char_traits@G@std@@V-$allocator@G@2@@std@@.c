/*
 * XREFs of ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819C8
 * Callers:
 *     _lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_::operator() @ 0x1800803E4 (_lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_--operator().c)
 *     _lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator() @ 0x18009F27C (_lambda_8062cadd272e168e1dbcfa5c535a02f1_--operator().c)
 *     _lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_::operator() @ 0x1800B89AC (_lambda_439a7e2e726fdfa4b61ace6bd2ae9f09_--operator().c)
 *     _lambda_9cf37e52fba553b421c8c3a3f0b58870_::operator() @ 0x1800B8C40 (_lambda_9cf37e52fba553b421c8c3a3f0b58870_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

char *__fastcall CAutoFindFile::getFileName(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, (char *)(a1 + 120));
  return a2;
}
