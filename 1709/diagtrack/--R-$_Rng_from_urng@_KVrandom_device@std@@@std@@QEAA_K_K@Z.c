/*
 * XREFs of ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x18019ED70
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18019ED24 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rbx
  unsigned __int64 i; // rdi
  __int64 v7; // rbx
  unsigned int v8; // eax

  v3 = a2 - 1;
  do
  {
    v5 = 0LL;
    for ( i = 0LL; i < v3; i = *(_QWORD *)(a1 + 16) | (2 * (i << (*(_BYTE *)(a1 + 8) - 1))) )
    {
      v7 = 2 * (v5 << (*(_BYTE *)(a1 + 8) - 1));
      do
        v8 = std::_Random_device();
      while ( (unsigned __int64)v8 > *(_QWORD *)(a1 + 16) );
      v5 = v8 | (unsigned __int64)v7;
    }
  }
  while ( v5 / a2 >= i / a2 && i % a2 != v3 );
  return v5 % a2;
}
