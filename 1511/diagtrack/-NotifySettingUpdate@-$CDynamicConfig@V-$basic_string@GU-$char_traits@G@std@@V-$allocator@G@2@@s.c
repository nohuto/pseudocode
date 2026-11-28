/*
 * XREFs of ?NotifySettingUpdate@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BD310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdate(__int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 144), 1);
}
