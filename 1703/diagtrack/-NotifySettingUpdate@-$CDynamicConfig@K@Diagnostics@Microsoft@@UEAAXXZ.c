/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAAXXZ @ 0x18001B460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 217);
  *(_BYTE *)(a1 + 217) = 1;
  return result;
}
