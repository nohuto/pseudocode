/*
 * XREFs of ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800D87E0 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800D8920 (-OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800D9B60 (-AddSchemaRequest@CSchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UpdateRegistryValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8B8 (-UpdateRegistryValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8F8 (-UpdateOneSettingsValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get(__int64 a1)
{
  const char *v2; // r9
  _DWORD *i; // rbx
  __int64 v4; // rbp
  int v5; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  for ( i = (_DWORD *)(a1 + 88); ; ++i )
  {
    if ( i == (_DWORD *)(a1 + 100) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x117,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
      JUMPOUT(0x1800C51F4LL);
    }
    v4 = 0LL;
    if ( !*i )
    {
      v4 = *(_QWORD *)(a1 + 104);
      goto LABEL_9;
    }
    if ( *i == 1 )
      break;
    if ( *i != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x145,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
      goto LABEL_20;
    }
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 233), 0, 1) == 1 )
      *(_BYTE *)(a1 + 234) = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::UpdateOneSettingsValue(a1);
    if ( *(_BYTE *)(a1 + 234) )
    {
      v4 = *(_QWORD *)(a1 + 240);
      goto LABEL_9;
    }
LABEL_13:
    ;
  }
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 176), 0, 1) == 1 )
    *(_BYTE *)(a1 + 177) = Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::UpdateRegistryValue(a1);
  if ( !*(_BYTE *)(a1 + 177) )
    goto LABEL_13;
  v4 = *(_QWORD *)(a1 + 184);
LABEL_9:
  if ( v8 )
  {
    v5 = _Mtx_unlock(v7);
    if ( v5 )
LABEL_20:
      std::_Throw_C_error(v5);
  }
  return v4;
}
