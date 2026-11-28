/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C002DBA0
 * Callers:
 *     PciAddDevice @ 0x1C00386C0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C002D680 (PciBridgeGetDefaultRequirements.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C002D870 (ExpressProcessNewVirtualBridge.c)
 *     PciSendPnpIrp @ 0x1C0038FE0 (PciSendPnpIrp.c)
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
  __int64 v31; // rcx
  char v33; // [rsp+30h] [rbp-D0h] BYREF
  char v34; // [rsp+31h] [rbp-CFh] BYREF
  char v35[2]; // [rsp+32h] [rbp-CEh] BYREF
  char v36[4]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v37; // [rsp+38h] [rbp-C8h] BYREF
  GUID *v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+48h] [rbp-B8h]
  _OWORD *v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h]
  _OWORD v42[80]; // [rsp+80h] [rbp-80h] BYREF

  memset(v42, 0, sizeof(v42));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2C0uLL, 0x42696350u);
  *(_QWORD *)(a1 + 96) = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_45;
  }
  memset(PoolWithTag, 0, 0x2C0uLL);
  *(_QWORD *)v5 = a1;
  *((_DWORD *)v5 + 2) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 56), a2, &v34, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v35, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), &v33, 0xEu, 1u);
  v33 &= ~0x80u;
  if ( (unsigned __int8)(v33 - 1) > 1u )
    goto LABEL_43;
  v5[12] = v33;
  v6 = *(__int64 **)(a1 + 96);
  v38 = &GUID_PCI_BRIDGE_INTERFACE;
  v37 = 2075;
  v39 = 132352;
  v7 = *v6;
  v40 = v42;
  v41 = 0LL;
  v8 = PciSendPnpIrp(*(_QWORD *)(v7 + 232), &v37);
  if ( v8 < 0 )
  {
LABEL_44:
    ExFreePoolWithTag(v5, 0x42696350u);
    *(_QWORD *)(a1 + 96) = 0LL;
LABEL_45:
    v31 = *((_QWORD *)&v42[0] + 1);
    if ( !*((_QWORD *)&v42[0] + 1) )
      return (unsigned int)v8;
    goto LABEL_24;
  }
  *((_QWORD *)v5 + 87) = *((_QWORD *)&v42[0] + 1);
  *((_DWORD *)v5 + 165) ^= (*((_DWORD *)v5 + 165) ^ (4 * DWORD2(v42[16]))) & 4;
  v9 = *((_DWORD *)v5 + 165) ^ (DWORD2(v42[16]) ^ *((_DWORD *)v5 + 165)) & 2;
  *((_DWORD *)v5 + 165) = v9;
  *((_DWORD *)v5 + 165) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v42[16]) >> 2)) & 1;
  if ( (WORD4(v42[16]) & 0x800) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x20u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
  if ( (DWORD2(v42[16]) & 0x20000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x400000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFBFFFFF);
  *((_OWORD *)v5 + 1) = *(_OWORD *)((char *)&v42[9] + 8);
  *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)&v42[10] + 8);
  *((_OWORD *)v5 + 3) = *(_OWORD *)((char *)&v42[11] + 8);
  *((_OWORD *)v5 + 4) = *(_OWORD *)((char *)&v42[12] + 8);
  *((_OWORD *)v5 + 5) = *(_OWORD *)((char *)&v42[13] + 8);
  *((_OWORD *)v5 + 6) = *(_OWORD *)((char *)&v42[14] + 8);
  *((_OWORD *)v5 + 25) = v42[2];
  *((_OWORD *)v5 + 26) = v42[3];
  *((_OWORD *)v5 + 27) = v42[4];
  *((_OWORD *)v5 + 28) = v42[5];
  *((_OWORD *)v5 + 29) = v42[6];
  *((_OWORD *)v5 + 30) = v42[7];
  *((_OWORD *)v5 + 31) = v42[8];
  *((_QWORD *)v5 + 64) = *(_QWORD *)&v42[9];
  *((_WORD *)v5 + 334) = WORD4(v42[15]);
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v42[16]) >> 2)) & 0x2000;
  v10 = DWORD2(v42[16]);
  if ( (BYTE8(v42[16]) & 8) == 0 )
  {
LABEL_43:
    v8 = -1073741808;
    goto LABEL_44;
  }
  v11 = *(_QWORD *)(a1 + 56);
  v12 = (unsigned __int16)(*(_DWORD *)(v11 + 244) >> 8) << 8;
  *(_DWORD *)(a1 + 244) = v12 | BYTE3(v42[16]);
  *(_DWORD *)(a1 + 248) = v12 | BYTE4(v42[16]);
  if ( (v10 & 0x10) != 0 || (v13 = *(_QWORD *)(v11 + 96)) != 0 && (*(_DWORD *)(v13 + 664) & 0x10) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x10u;
    v10 = DWORD2(v42[16]);
  }
  if ( (v10 & 0x20) != 0
    || (v14 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL)) != 0 && (*(_DWORD *)(v14 + 664) & 0x20) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x20u;
    v10 = DWORD2(v42[16]);
  }
  v15 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (v10 >> 1)) & 0x40;
  *((_DWORD *)v5 + 166) = v15;
  v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(DWORD2(v42[16]) >> 1)) & 0x80 ^ v15;
  *((_DWORD *)v5 + 166) = v16;
  *((_DWORD *)v5 + 166) = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(DWORD2(v42[16]) >> 2)) & 0x1000;
  if ( (BYTE8(v42[16]) & 0x40) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v42[16]) >> 2)) & 0x4000;
  PciBridgeGetDefaultRequirements(
    (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)v5,
    (__int64)(v5 + 112),
    (__int64)(v5 + 208));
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
    if ( v21 && (*(_BYTE *)(v21 + 666) & 1) != 0 )
    {
      *((_DWORD *)v5 + 166) = v20 | 0x10000;
    }
    else
    {
      v22 = v5[669];
      if ( v22 )
      {
        PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v36, v22 + 2, 2u);
        if ( (v36[0] & 0xF0) == 0x40 )
          *((_DWORD *)v5 + 166) |= 0x10000u;
      }
    }
  }
  if ( v5[669] && (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0) )
  {
    v23 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v42[16]) >> 1)) & 0x100;
    *((_DWORD *)v5 + 166) = v23;
    v24 = ((unsigned __int16)v23 ^ (unsigned __int16)(DWORD2(v42[16]) >> 1)) & 0x200 ^ v23;
    *((_DWORD *)v5 + 166) = v24;
    v25 = ((unsigned __int16)v24 ^ (unsigned __int16)(DWORD2(v42[16]) >> 2)) & 0x400 ^ v24;
    *((_DWORD *)v5 + 166) = v25;
    v26 = ((unsigned __int16)v25 ^ (unsigned __int16)(DWORD2(v42[16]) >> 2)) & 0x800 ^ v25;
    *((_DWORD *)v5 + 166) = v26;
    v27 = (v26 ^ (DWORD2(v42[16]) >> 1)) & 0x20000 ^ v26;
    *((_DWORD *)v5 + 166) = v27;
    v28 = (v27 ^ (DWORD2(v42[16]) >> 1)) & 0x40000 ^ v27;
    *((_DWORD *)v5 + 166) = v28;
    v29 = (v28 ^ (DWORD2(v42[16]) >> 1)) & 0x80000 ^ v28;
    *((_DWORD *)v5 + 166) = v29;
    v30 = (v29 ^ (DWORD2(v42[16]) >> 1)) & 0x100000 ^ v29;
    *((_DWORD *)v5 + 166) = v30;
    *((_DWORD *)v5 + 166) = v30 ^ (v30 ^ (DWORD2(v42[16]) >> 1)) & 0x200000;
    v8 = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v42, (_QWORD *)v5 + 84);
    if ( v8 < 0 )
      goto LABEL_44;
  }
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v42[16]) >> 1)) & 0x400000;
  *(_OWORD *)(v5 + 680) = v42[79];
  v31 = *((_QWORD *)&v42[0] + 1);
LABEL_24:
  (*((void (__fastcall **)(__int64))&v42[1] + 1))(v31);
  return (unsigned int)v8;
}
