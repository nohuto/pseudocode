/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800C0BE0
 * Callers:
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D13D8 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F5E70 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 */

__int64 __fastcall std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned int v5; // eax

  v1 = 0;
  v3 = 0LL;
  do
  {
    v4 = v1 << *(_QWORD *)(a1 + 8);
    do
      v5 = std::_Random_device();
    while ( v5 > *(_DWORD *)(a1 + 16) );
    v3 += *(_QWORD *)(a1 + 8);
    v1 = v5 | v4;
  }
  while ( v3 < 0x20 );
  return v1;
}
