/*
 * XREFs of ?GetItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAU_GUID@@@Z @ 0x18005A660
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180039724 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        const wchar_t **a2,
        _OWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  unsigned int v8; // r9d
  __int64 v9; // r8
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // edx
  int v14; // edi
  unsigned int i; // ebx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 result; // rax
  unsigned int v20; // ebx
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    return 2147647531LL;
  v6 = *(_DWORD *)(a1 + 4);
  wcsncpy_s(Destination, 0x104uLL, *a2, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = -1LL;
  do
    ++v7;
  while ( Destination[v7] );
  CharLowerBuffW(Destination, v7);
  v8 = 314159269;
  v9 = -1LL;
  do
    ++v9;
  while ( Destination[v9] );
  v10 = 0LL;
  v11 = 2 * v9;
  if ( v11 )
  {
    do
    {
      v12 = *((unsigned __int8 *)Destination + v10++);
      v8 ^= (v8 >> 2) + 2080 * v8 + v12;
    }
    while ( v10 < v11 );
  }
  v13 = (v8 & 0x7FFFFFFF) % v6;
  v14 = -1;
LABEL_9:
  for ( i = v13; ; i = v20 % 0x79 )
  {
    v16 = 32LL * i;
    v17 = *(_DWORD *)(v16 + v3);
    if ( v17 == 2 && v14 == -1 )
    {
      v14 = i;
      goto LABEL_16;
    }
    if ( !v17 )
      break;
LABEL_16:
    if ( v17 == 1 && CompareStringOrdinal(*(LPCWCH *)(v16 + v3 + 8), -1, *a2, -1, 1) == 2 )
      goto LABEL_14;
    v20 = i + 1;
    if ( v6 != 121 )
    {
      v13 = v20 % v6;
      goto LABEL_9;
    }
  }
  if ( v14 != -1 )
    i = v14;
LABEL_14:
  v18 = 32LL * i;
  if ( *(_DWORD *)(v18 + v3) != 1 )
    return 2147647531LL;
  result = 0LL;
  *a3 = *(_OWORD *)(v18 + v3 + 16);
  return result;
}
