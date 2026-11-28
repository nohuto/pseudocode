/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdate(__int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 56), 1);
}
