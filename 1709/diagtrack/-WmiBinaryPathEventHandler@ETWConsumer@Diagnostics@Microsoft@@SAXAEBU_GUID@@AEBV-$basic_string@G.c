/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000FA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(__int64 a1, __int64 a2)
{
  return Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath(*(&xmmword_18026EB58 + 1), a1, a2);
}
