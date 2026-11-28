/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C24
 * Callers:
 *     _lambda_0a5fcec093dad6ea87f4d922807554c8_::operator() @ 0x18000A64C (_lambda_0a5fcec093dad6ea87f4d922807554c8_--operator().c)
 *     _lambda_4823c6feea738d0ec82a1d4c8a94d9fe_::operator() @ 0x18000CED8 (_lambda_4823c6feea738d0ec82a1d4c8a94d9fe_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

char *__fastcall AutoFindFile::getFileName(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
