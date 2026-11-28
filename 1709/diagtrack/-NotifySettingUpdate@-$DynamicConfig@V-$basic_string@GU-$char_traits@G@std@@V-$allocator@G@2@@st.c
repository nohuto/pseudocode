/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAXXZ @ 0x180093DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 281);
  *(_BYTE *)(a1 + 281) = 1;
  return result;
}
