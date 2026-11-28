/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BF7B0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800E510C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelper_ea_1800E510C.c)
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x1800E7A70 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x1800E7E60 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180221F64 (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = -1LL;
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( Destination[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)Destination + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v7 & 0x7FFFFFFF) % a2;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    v15 = 32LL * v12;
    v16 = *(_DWORD *)(v15 + a1);
    if ( v16 == 2 && v13 == -1 )
    {
      v13 = v12;
      goto LABEL_13;
    }
    if ( !v16 )
      break;
LABEL_13:
    if ( v16 == 1 && CompareStringOrdinal(*(LPCWCH *)(v15 + a1 + 8), -1, *a3, -1, 1) == 2 )
      return a1 + 32LL * v14;
    v12 = (v14 + 1) % a2;
  }
  if ( v13 != -1 )
    v14 = v13;
  return a1 + 32LL * v14;
}
