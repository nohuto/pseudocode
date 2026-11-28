/*
 * XREFs of ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x180076EF0
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180076DFC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x1802CCBC4 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStringHashPolicy::CalculateHashKey(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v3; // eax
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9
  int v7; // edx

  v3 = 314159269;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  v5 = 0LL;
  v6 = 2 * v4;
  if ( v6 )
  {
    do
    {
      v7 = *((unsigned __int8 *)a1 + v5++);
      v3 ^= (v3 >> 2) + 2080 * v3 + v7;
    }
    while ( v5 < v6 );
  }
  return (v3 & 0x7FFFFFFF) % a2;
}
