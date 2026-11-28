/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18005A3A0
 * Callers:
 *     ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x180039FB0 (-SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180181A6C (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int result; // eax
  int v5; // r13d
  unsigned int v6; // ebp
  char *v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  int v17; // edi
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  void *v21; // [rsp+30h] [rbp-268h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-258h] BYREF

  v21 = 0LL;
  if ( !is_mul_ok(a2, 0x20uLL) )
    return -2147024362;
  result = CTLocalAllocPolicy::Alloc((void *)a1, 0x40u, 32LL * a2, &v21);
  v5 = result;
  if ( result >= 0 )
  {
    v6 = 0;
    v7 = (char *)v21;
    if ( !*(_DWORD *)(a1 + 4) )
      goto LABEL_20;
    while ( 1 )
    {
      v8 = *(_QWORD *)(a1 + 16) + 32LL * v6;
      if ( *(_DWORD *)v8 != 1 )
        goto LABEL_19;
      wcsncpy_s(Destination, 0x104uLL, *(const wchar_t **)(v8 + 8), 0xFFFFFFFFFFFFFFFFuLL);
      v9 = -1LL;
      do
        ++v9;
      while ( Destination[v9] );
      CharLowerBuffW(Destination, v9);
      v10 = -1LL;
      v11 = 314159269;
      do
        ++v10;
      while ( Destination[v10] );
      v12 = 0LL;
      v13 = 2 * v10;
      if ( v13 )
      {
        do
        {
          v14 = *((unsigned __int8 *)Destination + v12++);
          v11 ^= (v11 >> 2) + 2080 * v11 + v14;
        }
        while ( v12 < v13 );
      }
      v15 = v11 & 0x7FFFFFFF;
      if ( a2 == 241 )
        v16 = v15 % 0xF1;
      else
        v16 = v15 % a2;
      v17 = -1;
      while ( 1 )
      {
        v18 = 32LL * v16;
        v19 = *(_DWORD *)&v7[v18];
        if ( v19 == 2 && v17 == -1 )
        {
          v17 = v16;
          goto LABEL_23;
        }
        if ( !v19 )
          break;
LABEL_23:
        if ( v19 == 1 && CompareStringOrdinal(*(LPCWCH *)&v7[v18 + 8], -1, *(LPCWCH *)(v8 + 8), -1, 1) == 2 )
          goto LABEL_18;
        v16 = (v16 + 1) % a2;
      }
      if ( v17 != -1 )
        v16 = v17;
LABEL_18:
      v20 = 32LL * v16;
      *(_OWORD *)&v7[v20] = *(_OWORD *)v8;
      *(_OWORD *)&v7[v20 + 16] = *(_OWORD *)(v8 + 16);
LABEL_19:
      if ( ++v6 >= *(_DWORD *)(a1 + 4) )
      {
LABEL_20:
        LocalFree(*(HLOCAL *)(a1 + 16));
        result = v5;
        *(_QWORD *)(a1 + 16) = v7;
        *(_DWORD *)(a1 + 4) = a2;
        *(_DWORD *)(a1 + 8) = 0;
        return result;
      }
    }
  }
  return result;
}
