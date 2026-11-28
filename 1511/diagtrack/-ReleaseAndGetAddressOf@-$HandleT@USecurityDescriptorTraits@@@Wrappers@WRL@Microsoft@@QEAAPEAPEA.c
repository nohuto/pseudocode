/*
 * XREFs of ?ReleaseAndGetAddressOf@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAXXZ @ 0x1800B80FC
 * Callers:
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013944 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?Close@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B7840 (-Close@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::ReleaseAndGetAddressOf(__int64 a1)
{
  Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(a1);
  return a1 + 8;
}
