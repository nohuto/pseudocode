/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C002FE90
 * Callers:
 *     PciDevice_QueryResources @ 0x1C002FA90 (PciDevice_QueryResources.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0002480 (PciSubtractiveDecodeBridge.c)
 *     PciReadSlotIdData @ 0x1C00036E0 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003B70 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009240 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v7; // ebp
  __int64 v8; // rdi
  char v9; // r13
  __int64 v10; // rcx
  _BYTE *v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v15; // r14
  _DWORD *v16; // rcx
  int v17; // eax
  char v18; // dl
  __int16 v19; // ax
  char v20; // al
  bool v21; // [rsp+20h] [rbp-58h]
  char v22; // [rsp+21h] [rbp-57h]
  __int16 v23; // [rsp+24h] [rbp-54h] BYREF
  __int64 v24; // [rsp+28h] [rbp-50h] BYREF
  int v25; // [rsp+30h] [rbp-48h]
  __int16 v26; // [rsp+34h] [rbp-44h]

  v22 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  *a2 = 0LL;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)&v24) < 0
    || !PciIsSameDevice(a1, (__int64)&v24) )
  {
    return 3221225486LL;
  }
  v5 = a1 + 160;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1456) + 8LL))(v4, a1 + 160);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v23, 4u, 2u);
    v7 = 0;
    v21 = 0;
    v8 = 13LL;
    v9 = 0;
    v10 = 13LL;
    v11 = (_BYTE *)(a1 + 160);
    do
    {
      if ( *v11 )
        ++v7;
      v11 += 20;
      --v10;
    }
    while ( v10 );
    if ( *(_DWORD *)(a1 + 840) == 1 && (v23 & 0x400) == 0 && (v23 & 3) != 0 )
    {
      v22 = 1;
      ++v7;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
    {
      v19 = *(_WORD *)(a1 + 1022);
      if ( (v19 & 8) != 0 )
      {
        v9 = 1;
        v21 = (v19 & 0x10) == 0;
        if ( (v18 & 2) != 0 )
          ++v7;
        if ( (v18 & 1) != 0 )
          v7 += 2;
      }
    }
    if ( v7 )
    {
      v12 = 40;
      if ( v7 > 1 )
        v12 = 20 * (v7 + 1);
      v13 = v12;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v12, 0x42696350u);
      v15 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, v13);
      *v15 = 1;
      v15[1] = 5;
      v15[2] = *(_DWORD *)(a1 + 24);
      v16 = v15 + 5;
      v15[3] = 65537;
      v15[4] = v7;
      do
      {
        if ( *(_BYTE *)v5 )
        {
          *(_OWORD *)v16 = *(_OWORD *)v5;
          v16[4] = *(_DWORD *)(v5 + 16);
          v16 += 5;
        }
        v5 += 20LL;
        --v8;
      }
      while ( v8 );
      if ( v9 )
      {
        v20 = v23;
        if ( (v23 & 2) != 0 )
        {
          *(_BYTE *)v16 = 3;
          *((_WORD *)v16 + 1) = 0;
          *(_QWORD *)(v16 + 1) = 655360LL;
          v16[3] = 0x20000;
          v16 += 5;
          v20 = v23;
        }
        if ( (v20 & 1) != 0 )
        {
          *(_BYTE *)v16 = 1;
          *((_WORD *)v16 + 1) = 32;
          if ( v21 )
            *((_WORD *)v16 + 1) = 36;
          *(_QWORD *)(v16 + 1) = 944LL;
          v16[3] = 12;
          *((_BYTE *)v16 + 20) = 1;
          *((_WORD *)v16 + 11) = 32;
          if ( v21 )
            *((_WORD *)v16 + 11) = 36;
          *((_QWORD *)v16 + 3) = 960LL;
          v16[8] = 32;
          v16 += 10;
        }
      }
      if ( v22 )
      {
        *v16 = 770;
        v17 = *(unsigned __int8 *)(a1 + 844);
        v16[2] = v17;
        *((_WORD *)v16 + 2) = v17;
        *(_QWORD *)(v16 + 3) = 0xFFFFFFFFLL;
      }
      *a2 = v15;
    }
    return 0LL;
  }
  return result;
}
