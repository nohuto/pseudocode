/*
 * XREFs of ??$ResultFromException@V_lambda_8484215add588aadb21b06e3167f40fb_@@@wil@@YAJ$$QEAV_lambda_8484215add588aadb21b06e3167f40fb_@@@Z @ 0x1800F850C
 * Callers:
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FD560 (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_8484215add588aadb21b06e3167f40fb_>(_QWORD **a1)
{
  wil *v1; // rcx

  try
  {
    std::wstring::assign(**a1 + 280LL, *a1[1]);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
