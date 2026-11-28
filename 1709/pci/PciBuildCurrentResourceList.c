/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C003AF00
 * Callers:
 *     PciDevice_QueryResources @ 0x1C003AEC0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0001AFC (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C0003F50 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004140 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  char v10; // r13
  char *v11; // rdx
  char v12; // cl
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v17; // r14
  _DWORD *v18; // rcx
  int v19; // eax
  char v20; // dl
  __int16 v21; // ax
  char v22; // al
  bool v23; // [rsp+20h] [rbp-58h]
  char v24; // [rsp+21h] [rbp-57h]
  __int16 v25; // [rsp+24h] [rbp-54h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h] BYREF
  int v27; // [rsp+30h] [rbp-48h]
  __int16 v28; // [rsp+34h] [rbp-44h]

  v24 = 0;
  v26 = 0LL;
  v27 = 0;
  v4 = 0;
  v28 = 0;
  *a2 = 0LL;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)&v26) < 0
    || !PciIsSameDevice(a1, (__int64)&v26) )
  {
    return 3221225486LL;
  }
  v6 = a1 + 160;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1464) + 8LL))(v5, a1 + 160);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v25, 4u, 2u);
    v8 = 13LL;
    v23 = 0;
    v9 = 13LL;
    v10 = 0;
    v11 = (char *)(a1 + 160);
    do
    {
      v12 = *v11;
      v13 = v4 + 1;
      v11 += 20;
      if ( !v12 )
        v13 = v4;
      v4 = v13;
      --v9;
    }
    while ( v9 );
    if ( *(_DWORD *)(a1 + 840) == 1 && (v25 & 0x400) == 0 && (v25 & 3) != 0 )
    {
      v24 = 1;
      v4 = v13 + 1;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
    {
      v21 = *(_WORD *)(a1 + 1022);
      if ( (v21 & 8) != 0 )
      {
        v10 = 1;
        v23 = (v21 & 0x10) == 0;
        if ( (v20 & 2) != 0 )
          ++v4;
        if ( (v20 & 1) != 0 )
          v4 += 2;
      }
    }
    if ( v4 )
    {
      v14 = 40;
      if ( v4 > 1 )
        v14 = 20 * (v4 + 1);
      v15 = v14;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v14, 0x42696350u);
      v17 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, v15);
      *v17 = 1;
      v17[1] = 5;
      v17[2] = *(_DWORD *)(a1 + 24);
      v18 = v17 + 5;
      v17[3] = 65537;
      v17[4] = v4;
      do
      {
        if ( *(_BYTE *)v6 )
        {
          *(_OWORD *)v18 = *(_OWORD *)v6;
          v18[4] = *(_DWORD *)(v6 + 16);
          v18 += 5;
        }
        v6 += 20LL;
        --v8;
      }
      while ( v8 );
      if ( v10 )
      {
        v22 = v25;
        if ( (v25 & 2) != 0 )
        {
          *(_BYTE *)v18 = 3;
          *((_WORD *)v18 + 1) = 0;
          *(_QWORD *)(v18 + 1) = 655360LL;
          v18[3] = 0x20000;
          v18 += 5;
          v22 = v25;
        }
        if ( (v22 & 1) != 0 )
        {
          *(_BYTE *)v18 = 1;
          *((_WORD *)v18 + 1) = 32;
          if ( v23 )
            *((_WORD *)v18 + 1) = 36;
          *(_QWORD *)(v18 + 1) = 944LL;
          v18[3] = 12;
          *((_BYTE *)v18 + 20) = 1;
          *((_WORD *)v18 + 11) = 32;
          if ( v23 )
            *((_WORD *)v18 + 11) = 36;
          *((_QWORD *)v18 + 3) = 960LL;
          v18[8] = 32;
          v18 += 10;
        }
      }
      if ( v24 )
      {
        *v18 = 770;
        v19 = *(unsigned __int8 *)(a1 + 844);
        v18[2] = v19;
        *((_WORD *)v18 + 2) = v19;
        *(_QWORD *)(v18 + 3) = 0xFFFFFFFFLL;
      }
      *a2 = v17;
    }
    return 0LL;
  }
  return result;
}
