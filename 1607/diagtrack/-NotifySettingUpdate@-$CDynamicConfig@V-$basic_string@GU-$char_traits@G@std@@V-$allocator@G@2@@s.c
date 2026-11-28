/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000F3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 144);
  *(_BYTE *)(a1 + 144) = 1;
  return result;
}
