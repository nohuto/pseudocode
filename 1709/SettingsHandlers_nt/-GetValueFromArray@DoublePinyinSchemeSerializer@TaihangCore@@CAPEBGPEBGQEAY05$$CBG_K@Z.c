/*
 * XREFs of ?GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY05$$CBG_K@Z @ 0x180230C34
 * Callers:
 *     ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18022FC90 (-GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSc.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(wchar_t *String1, wchar_t *String2)
{
  unsigned __int64 v4; // rdi

  v4 = 0LL;
  while ( wcsncmp(String1, String2, 6uLL) )
  {
    v4 += 2LL;
    String2 += 12;
    if ( v4 >= 0x44 )
      return 0LL;
  }
  return String2 + 6;
}
