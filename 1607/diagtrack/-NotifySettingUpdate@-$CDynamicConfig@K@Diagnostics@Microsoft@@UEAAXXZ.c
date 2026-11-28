/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800314C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 56);
  *(_BYTE *)(a1 + 56) = 1;
  return result;
}
