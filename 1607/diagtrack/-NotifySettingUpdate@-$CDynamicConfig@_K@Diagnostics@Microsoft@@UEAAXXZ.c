/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800A8260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 72);
  *(_BYTE *)(a1 + 72) = 1;
  return result;
}
