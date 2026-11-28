/*
 * XREFs of ??$ResultFromException@V_lambda_38876047f1a25cae156a634ea024961a_@@@wil@@YAJ$$QEAV_lambda_38876047f1a25cae156a634ea024961a_@@@Z @ 0x1800FF694
 * Callers:
 *     ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800FF458 (--$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Detail.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_38876047f1a25cae156a634ea024961a_>(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    std::wstring::assign(*(_QWORD *)a1 + 232LL, **(_QWORD **)(a1 + 8));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
