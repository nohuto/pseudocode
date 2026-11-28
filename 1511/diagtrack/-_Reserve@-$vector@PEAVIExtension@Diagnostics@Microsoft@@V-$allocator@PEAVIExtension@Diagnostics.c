/*
 * XREFs of ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180008824
 * Callers:
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800099A0 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8 (--0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18001ECC8 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x180008898 (-_Reallocate@-$vector@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::IExtension *>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      JsonThrowLengthError("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<unsigned __int64>::_Reallocate(a1, v6);
  }
  return result;
}
