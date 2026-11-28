/*
 * XREFs of ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x1800C5334
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800C9A9C (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180380974 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStringHashPolicy::CalculateHashKey(const unsigned __int16 *a1, unsigned int a2)
{
  __int64 v2; // r9
  unsigned __int64 v4; // r10
  unsigned int v5; // r8d
  unsigned __int64 v6; // r9
  int v7; // edx

  v2 = -1LL;
  v4 = 0LL;
  v5 = 314159269;
  do
    ++v2;
  while ( a1[v2] );
  v6 = 2 * v2;
  if ( v6 )
  {
    do
    {
      v7 = *((unsigned __int8 *)a1 + v4++);
      v5 ^= (v5 >> 2) + 2080 * v5 + v7;
    }
    while ( v4 < v6 );
  }
  return (v5 & 0x7FFFFFFF) % a2;
}
