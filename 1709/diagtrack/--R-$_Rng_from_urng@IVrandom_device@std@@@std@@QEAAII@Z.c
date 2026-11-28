/*
 * XREFs of ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1800507E0
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180037A30 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18004D364 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1800C500C (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18011462C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned int,std::random_device>::operator()(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebp
  unsigned int v5; // ebx
  unsigned int i; // edi
  int v7; // ebx
  unsigned int v8; // eax

  v3 = a2 - 1;
  do
  {
    v5 = 0;
    for ( i = 0; i < v3; i = *(_DWORD *)(a1 + 16) | (2 * (i << (*(_BYTE *)(a1 + 8) - 1))) )
    {
      v7 = 2 * (v5 << (*(_BYTE *)(a1 + 8) - 1));
      do
        v8 = std::_Random_device();
      while ( v8 > *(_DWORD *)(a1 + 16) );
      v5 = v8 | v7;
    }
  }
  while ( v5 / a2 >= i / a2 && i % a2 != v3 );
  return v5 % a2;
}
