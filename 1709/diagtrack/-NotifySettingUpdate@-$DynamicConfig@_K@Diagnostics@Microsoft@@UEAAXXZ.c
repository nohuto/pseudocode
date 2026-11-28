/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@_K@Diagnostics@Microsoft@@UEAAXXZ @ 0x180093DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 233);
  *(_BYTE *)(a1 + 233) = 1;
  return result;
}
