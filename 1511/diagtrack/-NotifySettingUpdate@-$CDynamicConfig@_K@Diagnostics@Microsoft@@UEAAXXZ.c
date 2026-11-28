/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdate(__int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 72), 1);
}
