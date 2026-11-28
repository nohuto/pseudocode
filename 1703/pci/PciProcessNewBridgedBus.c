/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C003B470
 * Callers:
 *     PciAddDevice @ 0x1C003A340 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciSendPnpIrp @ 0x1C003ACA0 (PciSendPnpIrp.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003B130 (ExpressProcessNewVirtualBridge.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C003BD00 (PciBridgeGetDefaultRequirements.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // edx
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rdx
  unsigned __int8 v22; // al
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v36; // [rsp+30h] [rbp-D0h] BYREF
  char v37; // [rsp+31h] [rbp-CFh] BYREF
  char v38[2]; // [rsp+32h] [rbp-CEh] BYREF
  char v39[4]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v40; // [rsp+38h] [rbp-C8h] BYREF
  GUID *v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+48h] [rbp-B8h]
  _OWORD *v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  _OWORD v45[80]; // [rsp+80h] [rbp-80h] BYREF

  memset(v45, 0, sizeof(v45));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2C0uLL, 0x42696350u);
  *(_QWORD *)(a1 + 96) = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_50;
  }
  memset(PoolWithTag, 0, 0x2C0uLL);
  *(_QWORD *)v5 = a1;
  *((_DWORD *)v5 + 2) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 56), a2, &v37, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v38, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), &v36, 0xEu, 1u);
  v36 &= ~0x80u;
  if ( (unsigned __int8)(v36 - 1) > 1u )
    goto LABEL_48;
  v5[12] = v36;
  v6 = *(__int64 **)(a1 + 96);
  v41 = &GUID_PCI_BRIDGE_INTERFACE;
  v40 = 2075;
  v42 = 132352;
  v7 = *v6;
  v43 = v45;
  v44 = 0LL;
  v8 = PciSendPnpIrp(*(_DEVICE_OBJECT **)(v7 + 232), (__int64)&v40);
  if ( v8 < 0 )
  {
LABEL_49:
    ExFreePoolWithTag(v5, 0x42696350u);
    *(_QWORD *)(a1 + 96) = 0LL;
LABEL_50:
    v34 = *((_QWORD *)&v45[0] + 1);
    if ( !*((_QWORD *)&v45[0] + 1) )
      return (unsigned int)v8;
    goto LABEL_28;
  }
  *((_QWORD *)v5 + 87) = *((_QWORD *)&v45[0] + 1);
  *((_DWORD *)v5 + 165) ^= (*((_DWORD *)v5 + 165) ^ (4 * DWORD2(v45[16]))) & 4;
  v9 = *((_DWORD *)v5 + 165) ^ (DWORD2(v45[16]) ^ *((_DWORD *)v5 + 165)) & 2;
  *((_DWORD *)v5 + 165) = v9;
  *((_DWORD *)v5 + 165) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v45[16]) >> 2)) & 1;
  if ( (WORD4(v45[16]) & 0x800) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x20u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFFFDF);
  if ( (DWORD2(v45[16]) & 0x20000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x400000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFBFFFFF);
  *((_OWORD *)v5 + 1) = *(_OWORD *)((char *)&v45[9] + 8);
  *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)&v45[10] + 8);
  *((_OWORD *)v5 + 3) = *(_OWORD *)((char *)&v45[11] + 8);
  *((_OWORD *)v5 + 4) = *(_OWORD *)((char *)&v45[12] + 8);
  *((_OWORD *)v5 + 5) = *(_OWORD *)((char *)&v45[13] + 8);
  *((_OWORD *)v5 + 6) = *(_OWORD *)((char *)&v45[14] + 8);
  *((_OWORD *)v5 + 25) = v45[2];
  *((_OWORD *)v5 + 26) = v45[3];
  *((_OWORD *)v5 + 27) = v45[4];
  *((_OWORD *)v5 + 28) = v45[5];
  *((_OWORD *)v5 + 29) = v45[6];
  *((_OWORD *)v5 + 30) = v45[7];
  *((_OWORD *)v5 + 31) = v45[8];
  *((_QWORD *)v5 + 64) = *(_QWORD *)&v45[9];
  *((_WORD *)v5 + 334) = WORD4(v45[15]);
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[16]) >> 2)) & 0x2000;
  v10 = DWORD2(v45[16]);
  if ( (BYTE8(v45[16]) & 8) == 0 )
  {
LABEL_48:
    v8 = -1073741808;
    goto LABEL_49;
  }
  v11 = *(_QWORD *)(a1 + 56);
  v12 = (unsigned __int16)(*(_DWORD *)(v11 + 244) >> 8) << 8;
  *(_DWORD *)(a1 + 244) = v12 | BYTE3(v45[16]);
  *(_DWORD *)(a1 + 248) = v12 | BYTE4(v45[16]);
  if ( (v10 & 0x10) != 0 || (v13 = *(_QWORD *)(v11 + 96)) != 0 && (*(_DWORD *)(v13 + 664) & 0x10) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x10u;
    v10 = DWORD2(v45[16]);
  }
  if ( (v10 & 0x20) != 0
    || (v14 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL)) != 0 && (*(_DWORD *)(v14 + 664) & 0x20) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x20u;
    v10 = DWORD2(v45[16]);
  }
  v15 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (v10 >> 1)) & 0x40;
  *((_DWORD *)v5 + 166) = v15;
  v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(DWORD2(v45[16]) >> 1)) & 0x80 ^ v15;
  *((_DWORD *)v5 + 166) = v16;
  *((_DWORD *)v5 + 166) = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(DWORD2(v45[16]) >> 2)) & 0x1000;
  if ( (BYTE8(v45[16]) & 0x40) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x10u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFFFEF);
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[16]) >> 2)) & 0x4000;
  PciBridgeGetDefaultRequirements(v5, v5 + 112, v5 + 208);
  v17 = *(_QWORD *)(a1 + 96) + 304LL;
  *(_BYTE *)(v17 + 64) = 0;
  *(_BYTE *)v17 = 0;
  *(_BYTE *)(v17 + 32) = 0;
  *(_QWORD *)(v17 + 72) = 0LL;
  *(_QWORD *)(v17 + 8) = 0LL;
  *(_QWORD *)(v17 + 40) = 0LL;
  *(_QWORD *)(v17 + 80) = 1LL;
  *(_QWORD *)(v17 + 16) = 1LL;
  *(_QWORD *)(v17 + 48) = 1LL;
  *(_QWORD *)(v17 + 88) = 0LL;
  *(_QWORD *)(v17 + 24) = 0LL;
  *(_QWORD *)(v17 + 56) = 0LL;
  v18 = *(_QWORD *)(a1 + 56);
  v19 = *(_QWORD *)(v18 + 96);
  if ( !v19 || (*(_DWORD *)(v19 + 664) & 0x8000) != 0 && *(_DWORD *)(v18 + 240) == 3 )
  {
    v20 = *((_DWORD *)v5 + 166) | 0x8000;
    *((_DWORD *)v5 + 166) = v20;
    v21 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL);
    if ( v21 && (*(_DWORD *)(v21 + 664) & 0x10000) != 0 )
    {
      *((_DWORD *)v5 + 166) = v20 | 0x10000;
    }
    else
    {
      v22 = v5[669];
      if ( v22 )
      {
        PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v39, v22 + 2, 2u);
        if ( (v39[0] & 0xF0) == 0x40 )
          *((_DWORD *)v5 + 166) |= 0x10000u;
      }
    }
  }
  if ( v5[669] && (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0) )
  {
    v23 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[16]) >> 1)) & 0x100;
    *((_DWORD *)v5 + 166) = v23;
    v24 = ((unsigned __int16)v23 ^ (unsigned __int16)(DWORD2(v45[16]) >> 1)) & 0x200 ^ v23;
    *((_DWORD *)v5 + 166) = v24;
    v25 = ((unsigned __int16)v24 ^ (unsigned __int16)(DWORD2(v45[16]) >> 2)) & 0x400 ^ v24;
    *((_DWORD *)v5 + 166) = v25;
    v26 = ((unsigned __int16)v25 ^ (unsigned __int16)(DWORD2(v45[16]) >> 2)) & 0x800 ^ v25;
    *((_DWORD *)v5 + 166) = v26;
    v27 = (v26 ^ (DWORD2(v45[16]) >> 1)) & 0x20000 ^ v26;
    *((_DWORD *)v5 + 166) = v27;
    v28 = (v27 ^ (DWORD2(v45[16]) >> 1)) & 0x40000 ^ v27;
    *((_DWORD *)v5 + 166) = v28;
    v29 = (v28 ^ (DWORD2(v45[16]) >> 1)) & 0x80000 ^ v28;
    *((_DWORD *)v5 + 166) = v29;
    v30 = (v29 ^ (DWORD2(v45[16]) >> 1)) & 0x100000 ^ v29;
    *((_DWORD *)v5 + 166) = v30;
    *((_DWORD *)v5 + 166) = v30 ^ (v30 ^ (DWORD2(v45[16]) >> 1)) & 0x200000;
    v8 = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v45, (_QWORD *)v5 + 84);
    if ( v8 < 0 )
      goto LABEL_49;
  }
  v31 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[16]) >> 1)) & 0x400000;
  *((_DWORD *)v5 + 166) = v31;
  *(_OWORD *)(v5 + 680) = v45[79];
  if ( LOWORD(v45[16]) )
  {
    *((_DWORD *)v5 + 166) = v31 | 0x800000;
  }
  else
  {
    v32 = *(_QWORD *)(a1 + 56);
    if ( v32 )
    {
      v33 = *(_QWORD *)(v32 + 96);
      if ( v33 )
        *((_DWORD *)v5 + 166) = v31 ^ (v31 ^ *(_DWORD *)(v33 + 664)) & 0x800000;
    }
  }
  v34 = *((_QWORD *)&v45[0] + 1);
LABEL_28:
  (*((void (__fastcall **)(__int64))&v45[1] + 1))(v34);
  return (unsigned int)v8;
}
