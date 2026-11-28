/*
 * XREFs of ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B810
 * Callers:
 *     _lambda_c110c355070ea0968f7adfd732f2afa5_::operator() @ 0x18005B454 (_lambda_c110c355070ea0968f7adfd732f2afa5_--operator().c)
 *     _lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator() @ 0x1800CEC40 (_lambda_d20fa71e3bb7e30a6938f23f581012b6_--operator().c)
 *     _lambda_8224296c2b9b85afebeb5af067d5443f_::operator() @ 0x18010A89C (_lambda_8224296c2b9b85afebeb5af067d5443f_--operator().c)
 *     _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34 (_lambda_e92ab30aee2217ef77255e65cc0c0e6f_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

const void **__fastcall CAutoFindFile::getFileName(__int64 a1, const void **a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
