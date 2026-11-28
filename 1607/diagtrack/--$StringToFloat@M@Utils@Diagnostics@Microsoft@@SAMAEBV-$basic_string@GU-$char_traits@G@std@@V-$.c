/*
 * XREFs of ??$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F57C
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ?FloatCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4FilterMathOperator@23@_J012@Z @ 0x180141950 (-FloatCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

float __fastcall Microsoft::Diagnostics::Utils::StringToFloat<float>(const wchar_t *a1)
{
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  return _wtof(a1);
}
