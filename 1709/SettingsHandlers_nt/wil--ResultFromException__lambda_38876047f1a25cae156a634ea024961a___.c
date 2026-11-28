/*
 * XREFs of wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a___ @ 0x1800D2624
 * Callers:
 *     ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800D2420 (--$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Detail.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a___(void ***a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    std::wstring::assign(*a1 + 31, *a1[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
