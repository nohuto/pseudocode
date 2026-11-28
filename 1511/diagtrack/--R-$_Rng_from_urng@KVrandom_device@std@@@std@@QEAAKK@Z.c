/*
 * XREFs of ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180086AAC (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D13D8 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F5E70 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 */

__int64 __fastcall std::_Rng_from_urng<unsigned long,std::random_device>::operator()(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebp
  unsigned int v5; // ebx
  unsigned int i; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax

  v3 = a2 - 1;
  do
  {
    v5 = 0;
    for ( i = 0; i < v3; i = *(_DWORD *)(a1 + 16) | (i << *(_QWORD *)(a1 + 8)) )
    {
      v7 = v5 << *(_QWORD *)(a1 + 8);
      do
        v8 = std::_Random_device();
      while ( v8 > *(_DWORD *)(a1 + 16) );
      v5 = v8 | v7;
    }
  }
  while ( v5 / a2 >= i / a2 && i % a2 != v3 );
  return v5 % a2;
}
