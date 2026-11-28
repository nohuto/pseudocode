/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C003E940
 * Callers:
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciSendPnpIrp @ 0x1C003E3D0 (PciSendPnpIrp.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003E600 (ExpressProcessNewVirtualBridge.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C003F240 (PciBridgeGetDefaultRequirements.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  int v6; // ebx
  __int64 *v7; // rcx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // edx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  unsigned __int8 v26; // al
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  char v37; // [rsp+30h] [rbp-D0h] BYREF
  char v38; // [rsp+31h] [rbp-CFh] BYREF
  char v39[2]; // [rsp+32h] [rbp-CEh] BYREF
  char v40[4]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v41; // [rsp+38h] [rbp-C8h] BYREF
  GUID *v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+48h] [rbp-B8h]
  _OWORD *v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  _OWORD v46[81]; // [rsp+80h] [rbp-80h] BYREF

  memset(v46, 0, 0x508uLL);
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2C0uLL, 0x42696350u);
  *(_QWORD *)(a1 + 96) = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    goto LABEL_44;
  }
  memset(PoolWithTag, 0, 0x2C0uLL);
  *(_QWORD *)v5 = a1;
  *((_DWORD *)v5 + 2) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 56), a2, &v38, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v39, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), &v37, 0xEu, 1u);
  v37 &= ~0x80u;
  if ( (unsigned __int8)(v37 - 1) > 1u )
  {
LABEL_42:
    v6 = -1073741808;
    goto LABEL_43;
  }
  v5[12] = v37;
  v7 = *(__int64 **)(a1 + 96);
  v42 = &GUID_PCI_BRIDGE_INTERFACE;
  v41 = 2075;
  v43 = 132360;
  v8 = *v7;
  v44 = v46;
  v45 = 0LL;
  v6 = PciSendPnpIrp(*(_DEVICE_OBJECT **)(v8 + 232), (__int64)&v41);
  if ( v6 >= 0 )
  {
    *((_QWORD *)v5 + 87) = *((_QWORD *)&v46[0] + 1);
    *((_DWORD *)v5 + 165) ^= (*((_DWORD *)v5 + 165) ^ (4 * DWORD2(v46[16]))) & 4;
    v9 = *((_DWORD *)v5 + 165) ^ (DWORD2(v46[16]) ^ *((_DWORD *)v5 + 165)) & 2;
    *((_DWORD *)v5 + 165) = v9;
    *((_DWORD *)v5 + 165) = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v46[16]) >> 2)) & 1;
    if ( (WORD4(v46[16]) & 0x800) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x20u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFDF);
    if ( (DWORD2(v46[16]) & 0x20000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x400000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFBFFFFF);
    *((_OWORD *)v5 + 1) = *(_OWORD *)((char *)&v46[9] + 8);
    *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)&v46[10] + 8);
    *((_OWORD *)v5 + 3) = *(_OWORD *)((char *)&v46[11] + 8);
    *((_OWORD *)v5 + 4) = *(_OWORD *)((char *)&v46[12] + 8);
    *((_OWORD *)v5 + 5) = *(_OWORD *)((char *)&v46[13] + 8);
    *((_OWORD *)v5 + 6) = *(_OWORD *)((char *)&v46[14] + 8);
    *((_OWORD *)v5 + 25) = v46[2];
    *((_OWORD *)v5 + 26) = v46[3];
    *((_OWORD *)v5 + 27) = v46[4];
    *((_OWORD *)v5 + 28) = v46[5];
    *((_OWORD *)v5 + 29) = v46[6];
    *((_OWORD *)v5 + 30) = v46[7];
    *((_OWORD *)v5 + 31) = v46[8];
    *((_QWORD *)v5 + 64) = *(_QWORD *)&v46[9];
    *((_WORD *)v5 + 334) = WORD4(v46[15]);
    v10 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v46[16]) >> 2)) & 0x2000;
    *((_DWORD *)v5 + 166) = v10;
    *((_DWORD *)v5 + 166) = v10 ^ (DWORD2(v46[16]) ^ v10) & 0x1000000;
    v11 = DWORD2(v46[16]);
    if ( (BYTE8(v46[16]) & 8) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 56);
      v13 = (unsigned __int16)(*(_DWORD *)(v12 + 244) >> 8) << 8;
      *(_DWORD *)(a1 + 244) = v13 | BYTE3(v46[16]);
      *(_DWORD *)(a1 + 248) = v13 | BYTE4(v46[16]);
      if ( (v11 & 0x10) != 0 || (v14 = *(_QWORD *)(v12 + 96)) != 0 && (*(_DWORD *)(v14 + 664) & 0x10) != 0 )
      {
        *((_DWORD *)v5 + 166) |= 0x10u;
        v11 = DWORD2(v46[16]);
      }
      if ( (v11 & 0x20) != 0
        || (v15 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL)) != 0 && (*(_DWORD *)(v15 + 664) & 0x20) != 0 )
      {
        *((_DWORD *)v5 + 166) |= 0x20u;
        v11 = DWORD2(v46[16]);
      }
      v16 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (v11 >> 1)) & 0x40;
      *((_DWORD *)v5 + 166) = v16;
      v17 = ((unsigned __int8)v16 ^ (unsigned __int8)(DWORD2(v46[16]) >> 1)) & 0x80 ^ v16;
      *((_DWORD *)v5 + 166) = v17;
      *((_DWORD *)v5 + 166) = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(DWORD2(v46[16]) >> 2)) & 0x1000;
      if ( (BYTE8(v46[16]) & 0x40) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10u);
      else
        _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFEF);
      v18 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v46[16]) >> 2)) & 0x4000;
      *((_DWORD *)v5 + 166) = v18;
      if ( LOWORD(v46[16]) )
      {
        *((_DWORD *)v5 + 166) = v18 | 0x800000;
        _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x20000000u);
      }
      else
      {
        v19 = *(_QWORD *)(a1 + 56);
        if ( v19 )
        {
          v20 = *(_QWORD *)(v19 + 96);
          if ( v20 )
            *((_DWORD *)v5 + 166) = v18 ^ (v18 ^ *(_DWORD *)(v20 + 664)) & 0x800000;
        }
      }
      PciBridgeGetDefaultRequirements(v5, v5 + 112, v5 + 208);
      v21 = *(_QWORD *)(a1 + 96) + 304LL;
      *(_BYTE *)(v21 + 64) = 0;
      *(_BYTE *)v21 = 0;
      *(_BYTE *)(v21 + 32) = 0;
      *(_QWORD *)(v21 + 72) = 0LL;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 40) = 0LL;
      *(_QWORD *)(v21 + 80) = 1LL;
      *(_QWORD *)(v21 + 16) = 1LL;
      *(_QWORD *)(v21 + 48) = 1LL;
      *(_QWORD *)(v21 + 88) = 0LL;
      *(_QWORD *)(v21 + 24) = 0LL;
      *(_QWORD *)(v21 + 56) = 0LL;
      v22 = *(_QWORD *)(a1 + 56);
      v23 = *(_QWORD *)(v22 + 96);
      if ( !v23 || (*(_DWORD *)(v23 + 664) & 0x8000) != 0 && *(_DWORD *)(v22 + 240) == 3 )
      {
        v24 = *((_DWORD *)v5 + 166) | 0x8000;
        *((_DWORD *)v5 + 166) = v24;
        v25 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL);
        if ( v25 && (*(_DWORD *)(v25 + 664) & 0x10000) != 0 )
        {
          *((_DWORD *)v5 + 166) = v24 | 0x10000;
        }
        else
        {
          v26 = v5[669];
          if ( v26 )
          {
            PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v40, v26 + 2, 2u);
            if ( (v40[0] & 0xF0) == 0x40 )
              *((_DWORD *)v5 + 166) |= 0x10000u;
          }
        }
      }
      if ( !v5[669] || !*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) && (PciSystemWideHackFlags & 0x80u) == 0 )
        goto LABEL_41;
      v27 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v46[16]) >> 1)) & 0x100;
      *((_DWORD *)v5 + 166) = v27;
      v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v46[16]) >> 1)) & 0x200 ^ v27;
      *((_DWORD *)v5 + 166) = v28;
      v29 = ((unsigned __int16)v28 ^ (unsigned __int16)(DWORD2(v46[16]) >> 2)) & 0x400 ^ v28;
      *((_DWORD *)v5 + 166) = v29;
      v30 = ((unsigned __int16)v29 ^ (unsigned __int16)(DWORD2(v46[16]) >> 2)) & 0x800 ^ v29;
      *((_DWORD *)v5 + 166) = v30;
      v31 = (v30 ^ (DWORD2(v46[16]) >> 1)) & 0x20000 ^ v30;
      *((_DWORD *)v5 + 166) = v31;
      v32 = (v31 ^ (DWORD2(v46[16]) >> 1)) & 0x40000 ^ v31;
      *((_DWORD *)v5 + 166) = v32;
      v33 = (v32 ^ (DWORD2(v46[16]) >> 1)) & 0x80000 ^ v32;
      *((_DWORD *)v5 + 166) = v33;
      v34 = (v33 ^ (DWORD2(v46[16]) >> 1)) & 0x100000 ^ v33;
      *((_DWORD *)v5 + 166) = v34;
      *((_DWORD *)v5 + 166) = v34 ^ (v34 ^ (DWORD2(v46[16]) >> 1)) & 0x200000;
      v6 = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v46, (_QWORD *)v5 + 84);
      if ( v6 >= 0 )
      {
LABEL_41:
        *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v46[16]) >> 1)) & 0x400000;
        *(_OWORD *)(v5 + 680) = v46[79];
        v35 = *((_QWORD *)&v46[0] + 1);
LABEL_45:
        (*((void (__fastcall **)(__int64))&v46[1] + 1))(v35);
        return (unsigned int)v6;
      }
      goto LABEL_43;
    }
    goto LABEL_42;
  }
LABEL_43:
  ExFreePoolWithTag(v5, 0x42696350u);
  *(_QWORD *)(a1 + 96) = 0LL;
LABEL_44:
  v35 = *((_QWORD *)&v46[0] + 1);
  if ( *((_QWORD *)&v46[0] + 1) )
    goto LABEL_45;
  return (unsigned int)v6;
}
