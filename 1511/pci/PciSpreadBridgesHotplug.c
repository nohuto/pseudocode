/*
 * XREFs of PciSpreadBridgesHotplug @ 0x1C0048AA4
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C002C870 (PciConfigureBusNumbers.c)
 * Callees:
 *     PciIsDeviceThunderboltRaw @ 0x1C0010900 (PciIsDeviceThunderboltRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0010A70 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0010B54 (PciReadHeaderTypeRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0010DF4 (PciWriteBusNumsRaw.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C004812C (PciUpdateAncestorSubordinateBuses.c)
 *     PciAllocBridgeSubtree @ 0x1C0048358 (PciAllocBridgeSubtree.c)
 *     PciAllocateBridge @ 0x1C00486E8 (PciAllocateBridge.c)
 *     PciAssignBridgeSubtree @ 0x1C004876C (PciAssignBridgeSubtree.c)
 *     PciCommitBridgeSubtree @ 0x1C0048838 (PciCommitBridgeSubtree.c)
 *     PciFreeBridgeSubtree @ 0x1C004889C (PciFreeBridgeSubtree.c)
 *     PciSaveBridgeRequirements @ 0x1C0048A3C (PciSaveBridgeRequirements.c)
 *     PciValidateBridgeConfig @ 0x1C0048D74 (PciValidateBridgeConfig.c)
 */

void __fastcall PciSpreadBridgesHotplug(__int64 a1)
{
  unsigned __int8 v2; // di
  __int64 v3; // rcx
  unsigned __int8 v4; // al
  unsigned int v5; // r8d
  __int64 v6; // r14
  ULONG SetBits; // eax
  char v8; // di
  bool v9; // zf
  __int64 **v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 **v13; // rax
  _QWORD *Bridge; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // edx
  char HeaderTypeRaw; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // eax
  int v27; // edx
  __int64 i; // rbx
  __int64 v29; // [rsp+20h] [rbp-10h]
  unsigned __int8 v30; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int8 v31; // [rsp+68h] [rbp+38h] BYREF
  char v32; // [rsp+70h] [rbp+40h] BYREF

  v2 = -1;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(_BYTE *)(a1 + 244);
  v5 = (unsigned __int8)*(_DWORD *)(a1 + 248);
  v6 = *(_QWORD *)(v3 + 32);
  v30 = v4;
  if ( v5 < 0xFF )
  {
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v3 + 80), 1u, v5 + 1);
    v8 = SetBits;
    v9 = SetBits == -1;
    v4 = v30;
    if ( v9 )
      v2 = *(_BYTE *)(a1 + 248);
    else
      v2 = v8 - 1;
  }
  if ( v4 < v2 )
  {
    v10 = (__int64 **)(a1 + 800);
    if ( *v10 != (__int64 *)v10 )
    {
      while ( *v10 != (__int64 *)v10 )
      {
        v11 = *v10;
        v12 = **v10;
        v13 = (__int64 **)(*v10)[1];
        if ( *(__int64 **)(v12 + 8) != *v10 || *v13 != v11 )
          __fastfail(3u);
        *v13 = (__int64 *)v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreePoolWithTag(v11, 0x42696350u);
      }
    }
    Bridge = PciAllocateBridge();
    v15 = (__int64)Bridge;
    if ( Bridge )
    {
      Bridge[3] = Bridge + 2;
      Bridge[2] = Bridge + 2;
      Bridge[4] = 0LL;
      *((_WORD *)Bridge + 22) = 256;
      *((_BYTE *)Bridge + 46) = 0;
      *((_BYTE *)Bridge + 50) = 0;
      *((_BYTE *)Bridge + 48) = v30;
      *((_BYTE *)Bridge + 49) = v2;
      KeEnterCriticalRegion();
      KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
      v16 = *(_QWORD *)(a1 + 96);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v16 + 8);
        *(_DWORD *)(v15 + 40) = v17;
        v18 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 244LL);
        *(_BYTE *)(v15 + 69) = *(_BYTE *)(v15 + 48);
        *(_BYTE *)(v15 + 47) = v18;
        *(_BYTE *)(v15 + 68) = v18;
        *(_BYTE *)(v15 + 52) = 0;
        HeaderTypeRaw = PciReadHeaderTypeRaw(v6, v18, v17);
        v20 = *(unsigned __int8 *)(v15 + 47);
        v21 = *(unsigned int *)(v15 + 40);
        *(_BYTE *)(v15 + 51) = HeaderTypeRaw & 0x7F;
        *(_BYTE *)(v15 + 80) = PciIsDeviceThunderboltRaw(v6, v20, v21);
        PciUpdateAncestorSubordinateBuses(a1, v2);
        LOBYTE(v29) = *(_BYTE *)(v15 + 48);
        PciWriteBusNumsRaw(
          v6,
          *(unsigned __int8 *)(v15 + 47),
          *(unsigned int *)(v15 + 40),
          *(_BYTE *)(v15 + 47),
          v29,
          *(_BYTE *)(v15 + 49));
      }
      else
      {
        *(_BYTE *)(v15 + 80) = 0;
        *(_BYTE *)(v15 + 52) = 1;
      }
      PciAllocBridgeSubtree(v6, a1, (unsigned __int8 *)v15, v2);
      v22 = *(unsigned __int8 *)(v15 + 45);
      v23 = *(unsigned __int8 *)(v15 + 46);
      v24 = v2 - v30 + 1;
      if ( v24 <= v22 )
        v25 = 0;
      else
        v25 = v24 - v22;
      if ( *(_BYTE *)(v15 + 46) )
      {
        v27 = v25 % v23;
        v26 = v25 / v23;
      }
      else
      {
        LOBYTE(v26) = 0;
        LOBYTE(v27) = 0;
      }
      PciAssignBridgeSubtree(v15, v26, v27, v2);
      PciCommitBridgeSubtree(v6, v15);
      PciValidateBridgeConfig(v6, v15, 0LL);
      PciSaveBridgeRequirements(v15, *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL));
      PciFreeBridgeSubtree((_QWORD **)v15);
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(_BYTE *)(i + 44) && (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
        {
          PciReadBusNumsRaw(
            v6,
            *(unsigned int *)(i + 24),
            *(unsigned int *)(i + 28),
            (__int64)&v32,
            (__int64)&v30,
            (__int64)&v31);
          *(_BYTE *)(i + 1024) = v30;
          *(_BYTE *)(i + 1025) = v31;
          RtlSetBits((PRTL_BITMAP)(a1 + 256), v30, v31 - v30 + 1);
          RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v30);
          _InterlockedOr64((volatile signed __int64 *)(i + 1432), 2uLL);
        }
      }
      KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
      KeLeaveCriticalRegion();
    }
  }
}
