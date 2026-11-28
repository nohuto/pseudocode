/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x18019F69C
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18019ED24 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_all_bits(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // eax

  v1 = 0LL;
  v3 = 0LL;
  do
  {
    v4 = 2 * (v1 << (*(_BYTE *)(a1 + 8) - 1));
    do
      v5 = std::_Random_device();
    while ( (unsigned __int64)v5 > *(_QWORD *)(a1 + 16) );
    v3 += *(_QWORD *)(a1 + 8);
    v1 = v5 | (unsigned __int64)v4;
  }
  while ( v3 < 0x40 );
  return v1;
}
