/*
 * XREFs of ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180039724 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x180196D60 (-SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z @ 0x18003A6A0 (-CalculateHashKey@CStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18005A3A0 (-_RehashTable@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180181A6C (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerLookup::SetAppImpl(TileDataLayerLookup *this, WCHAR *a2, struct _GUID *a3)
{
  __int64 v3; // rbp
  char *v4; // r15
  unsigned int v7; // r14d
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  HRESULT v13; // ebx
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rbp
  __int64 v17; // rdx
  unsigned int v18; // r10d
  __int64 v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r8
  int v22; // edx
  unsigned int v23; // edx
  int v24; // edi
  unsigned int i; // ebx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  struct _GUID v29; // xmm0
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned __int64 v33; // rcx
  int updated; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-268h]
  LPWSTR ppwsz[2]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = *((_QWORD *)this + 11);
  v4 = (char *)this + 72;
  ppwsz[0] = a2;
  if ( !v3 )
    goto LABEL_10;
  v7 = *((_DWORD *)this + 19);
  wcsncpy_s(Destination, 0x104uLL, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v8 = -1LL;
  do
    ++v8;
  while ( Destination[v8] );
  CharLowerBuffW(Destination, v8);
  v9 = CStringHashPolicy::CalculateHashKey(Destination, v7);
  v10 = -1;
  while ( 1 )
  {
    v11 = 32LL * v9;
    v12 = *(_DWORD *)(v11 + v3);
    if ( v12 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_33;
    }
    if ( !v12 )
      break;
LABEL_33:
    if ( v12 == 1 && CompareStringOrdinal(*(LPCWCH *)(v11 + v3 + 8), -1, a2, -1, 1) == 2 )
      goto LABEL_9;
    v31 = v9 + 1;
    if ( v7 == 121 )
      v9 = v31 % 0x79;
    else
      v9 = v31 % v7;
  }
  if ( v10 != -1 )
    v9 = v10;
LABEL_9:
  if ( *(_DWORD *)(32LL * v9 + v3) == 1 )
  {
    updated = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v4,
                0LL,
                ppwsz,
                a3);
    v13 = updated;
    if ( updated >= 0 )
      return 0LL;
    v35 = (unsigned int)updated;
    v36 = 228LL;
    goto LABEL_57;
  }
LABEL_10:
  ppwsz[0] = 0LL;
  v13 = SHStrDupW(a2, ppwsz);
  if ( v13 < 0 )
  {
LABEL_56:
    v35 = (unsigned int)v13;
    v36 = 224LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)v35,
      bIgnoreCase);
    return (unsigned int)v13;
  }
  v13 = 0;
  if ( !*((_QWORD *)v4 + 2) )
  {
    v33 = *((unsigned int *)v4 + 1);
    *((_QWORD *)v4 + 2) = 0LL;
    if ( is_mul_ok(v33, 0x20uLL) )
      v13 = CTLocalAllocPolicy::Alloc((void *)v33, 0x40u, 32 * v33, (void **)v4 + 2);
    else
      v13 = -2147024362;
  }
  if ( v13 < 0 )
    goto LABEL_55;
  v14 = *((unsigned int *)v4 + 1);
  if ( *(_DWORD *)v4 > *((_DWORD *)v4 + 1) >> 1 )
  {
    v14 = (unsigned int)(2 * v14 - 1);
  }
  else if ( *((_DWORD *)v4 + 2) <= (unsigned int)v14 >> 2 )
  {
    goto LABEL_15;
  }
  v13 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
          v4,
          v14);
LABEL_15:
  if ( v13 < 0 )
  {
LABEL_55:
    CoTaskMemFree(ppwsz[0]);
    goto LABEL_56;
  }
  v15 = *((_DWORD *)v4 + 1);
  v16 = *((_QWORD *)v4 + 2);
  wcsncpy_s(Destination, 0x104uLL, ppwsz[0], 0xFFFFFFFFFFFFFFFFuLL);
  v17 = -1LL;
  do
    ++v17;
  while ( Destination[v17] );
  CharLowerBuffW(Destination, v17);
  v18 = 314159269;
  v19 = -1LL;
  do
    ++v19;
  while ( Destination[v19] );
  v20 = 0LL;
  v21 = 2 * v19;
  if ( v21 )
  {
    do
    {
      v22 = *((unsigned __int8 *)Destination + v20++);
      v18 ^= (v18 >> 2) + 2080 * v18 + v22;
    }
    while ( v20 < v21 );
  }
  v23 = (v18 & 0x7FFFFFFF) % v15;
  v24 = -1;
LABEL_23:
  for ( i = v23; ; i = v32 % 0x79 )
  {
    v26 = 32LL * i;
    v27 = *(_DWORD *)(v26 + v16);
    if ( v27 == 2 && v24 == -1 )
    {
      v24 = i;
      goto LABEL_37;
    }
    if ( !v27 )
      break;
LABEL_37:
    if ( v27 == 1 && CompareStringOrdinal(*(LPCWCH *)(v26 + v16 + 8), -1, ppwsz[0], -1, 1) == 2 )
      goto LABEL_28;
    v32 = i + 1;
    if ( v15 != 121 )
    {
      v23 = v32 % v15;
      goto LABEL_23;
    }
  }
  if ( v24 != -1 )
    i = v24;
LABEL_28:
  v28 = v16 + 32LL * i;
  if ( *(_DWORD *)v28 == 1 )
  {
    v13 = -2147024809;
    goto LABEL_55;
  }
  if ( *(_DWORD *)v28 == 2 )
    --*((_DWORD *)v4 + 2);
  *(LPWSTR *)(v28 + 8) = ppwsz[0];
  v29 = *a3;
  *(_DWORD *)v28 = 1;
  *(struct _GUID *)(v28 + 16) = v29;
  ++*(_DWORD *)v4;
  return 0LL;
}
