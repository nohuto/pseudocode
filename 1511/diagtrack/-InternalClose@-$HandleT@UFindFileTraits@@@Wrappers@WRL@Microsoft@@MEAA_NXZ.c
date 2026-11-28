/*
 * XREFs of ?InternalClose@?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800B80C0
 * Callers:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7208 (--1-$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::InternalClose(__int64 a1)
{
  return FindClose(*(HANDLE *)(a1 + 8));
}
