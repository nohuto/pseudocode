/*
 * XREFs of Ipv6pAdvertiseRoute @ 0x1C01976F4
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRouteLifetimes @ 0x1C000FCCC (IppUpdateUnicastRouteLifetimes.c)
 *     Ipv6AddressScope @ 0x1C00250B0 (Ipv6AddressScope.c)
 *     CopyPrefix @ 0x1C00668E0 (CopyPrefix.c)
 */

char __fastcall Ipv6pAdvertiseRoute(
        __int64 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        __int128 *a7,
        unsigned __int16 a8)
{
  __int128 *v8; // r15
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r11
  unsigned __int8 v16; // r10
  __int64 v17; // rdx
  char v18; // r8
  char v19; // r8
  char v20; // al
  unsigned int v21; // ecx
  unsigned __int32 v22; // eax
  unsigned int v23; // eax
  unsigned __int32 v24; // ecx
  __int64 v25; // rax
  unsigned __int16 v27; // cx
  unsigned __int16 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  char v32; // cl
  char v33; // al
  unsigned int v34; // ecx

  v8 = a7;
  v13 = (int)Ipv6AddressScope(a7);
  IppUpdateUnicastRouteLifetimes(v14, a6, &a5, &a7);
  v16 = 0x80;
  if ( a8 <= 0x80u )
    v16 = a8;
  if ( *(_QWORD *)(v15 + 144) || *(_QWORD *)(v15 + 48) != a3 )
  {
    if ( a4 )
    {
      v25 = *(_QWORD *)(v15 + 48);
      if ( v25 != a3 && *(_DWORD *)(a3 + 4 * v13 + 776) == *(_DWORD *)(v25 + 4 * v13 + 776) )
      {
        if ( !v16 )
          return 1;
        v27 = *a2;
        v28 = 16;
        if ( v16 > 0x40u )
          v28 = 24;
        if ( v27 >= v28 )
        {
          v29 = *a1;
          v30 = *a1 + v28;
          *a2 = v27 - v28;
          *a1 = v30;
          *(_BYTE *)(v29 + 1) = v28 >> 3;
          *(_BYTE *)v29 = 24;
          *(_BYTE *)(v29 + 2) = v16;
          v31 = *(_DWORD *)(v15 + 108);
          if ( v31 > 16 )
            v32 = v31 <= 256 ? 0 : 0x18;
          else
            v32 = 8;
          v33 = v32 | *(_BYTE *)(v29 + 3) & 0xE7;
          v34 = -1;
          *(_BYTE *)(v29 + 3) = v33;
          if ( (_DWORD)a7 != -1 )
            v34 = (unsigned int)a7 >> 1;
          *(_DWORD *)(v29 + 4) = _byteswap_ulong(v34);
          CopyPrefix((_BYTE *)(v29 + 8), (__int64)v8, v16, v28 - 8);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v17 = *a1;
    *a2 -= 32;
    *(_BYTE *)(v17 + 3) = 0;
    *(_WORD *)v17 = 1027;
    *(_BYTE *)(v17 + 2) = v16;
    v18 = *(_BYTE *)(v15 + 28) & 0xF0;
    *a1 = v17 + 32;
    v19 = 8 * v18;
    *(_BYTE *)(v17 + 3) = v19;
    if ( (*(_BYTE *)(v15 + 28) & 8) == 0 || (v20 = 64, v16 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 40) + 11LL) != 128) )
      v20 = 0;
    v21 = -1;
    *(_BYTE *)(v17 + 3) = v19 | v20;
    if ( (*(_BYTE *)(v15 + 29) & 1) != 0 )
    {
      v22 = 9250560;
    }
    else
    {
      if ( (_DWORD)a7 == -1 )
        v23 = -1;
      else
        v23 = (unsigned int)a7 >> 1;
      v22 = _byteswap_ulong(v23);
    }
    *(_DWORD *)(v17 + 4) = v22;
    if ( (*(_BYTE *)(v15 + 29) & 2) != 0 )
    {
      v24 = -2143680256;
    }
    else
    {
      if ( a5 != -1 )
        v21 = a5 >> 1;
      v24 = _byteswap_ulong(v21);
    }
    *(_DWORD *)(v17 + 8) = v24;
    *(_DWORD *)(v17 + 12) = 0;
    if ( *(_BYTE *)(v15 + 64) )
    {
      *(_BYTE *)(v17 + 3) |= 0x10u;
      *(_BYTE *)(v17 + 15) = *(_BYTE *)(v15 + 64);
    }
    *(_OWORD *)(v17 + 16) = *v8;
  }
  return 0;
}
