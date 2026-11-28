/*
 * XREFs of ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x18003A6A0
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180036E9C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18007D2D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x180193214 (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18056D070 (-s_LookupEntry@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStringHashPolicy::CalculateHashKey(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v3; // r10d
  __int64 v4; // r8
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r8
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
