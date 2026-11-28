/*
 * XREFs of ?UpdateRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B734
 * Callers:
 *     ?GetValueByInitType@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18001B7BC (-GetValueByInitType@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@.c)
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x18001B860 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@W4DynamicConfigInitOrder@Diagnostics.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
{
  const unsigned __int16 *v1; // r8
  const unsigned __int16 *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v1 = *(const unsigned __int16 **)v1;
  v3 = (const unsigned __int16 *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v3 = *(const unsigned __int16 **)v3;
  if ( Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v3, v1, &v5) < 0 )
    return 0;
  *(_DWORD *)(a1 + 172) = v5;
  return 1;
}
