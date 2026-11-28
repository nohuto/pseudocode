/*
 * XREFs of PciReadRomImage @ 0x1C004D1FC
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C00102AC (PciReadDeviceSpace.c)
 * Callees:
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     PciAccessRom @ 0x1C0017C80 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C004D02C (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C004D4A8 (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C004D4D0 (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(__int64 a1, int a2, void *a3, int a4, unsigned int *a5)
{
  unsigned int *v6; // rcx
  void *v7; // r15
  unsigned int v8; // r14d
  __int64 result; // rax
  unsigned int v10; // eax
  bool v11; // zf
  unsigned __int8 v12; // r12
  int v13; // r13d
  _QWORD *i; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  int AddressForRom; // esi
  ULONGLONG v18; // rbx
  __int64 v19; // rax
  char *PoolWithTag; // rax
  char *v21; // rbx
  __int64 v22; // [rsp+38h] [rbp-61h]
  ULONGLONG v23; // [rsp+40h] [rbp-59h] BYREF
  char *v24; // [rsp+48h] [rbp-51h] BYREF
  unsigned int Size; // [rsp+50h] [rbp-49h]
  int Size_4; // [rsp+54h] [rbp-45h]
  __int64 v27; // [rsp+58h] [rbp-41h]
  int v28; // [rsp+60h] [rbp-39h]
  int v29; // [rsp+64h] [rbp-35h]
  char v30; // [rsp+68h] [rbp-31h]
  __int64 v31; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR Context[4]; // [rsp+78h] [rbp-21h] BYREF
  int v33; // [rsp+98h] [rbp-1h]
  int v34; // [rsp+F8h] [rbp+5Fh] BYREF
  int v35; // [rsp+100h] [rbp+67h]
  void *v36; // [rsp+108h] [rbp+6Fh]
  int v37; // [rsp+110h] [rbp+77h] BYREF

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v6 = a5;
  v7 = 0LL;
  v22 = 0LL;
  v8 = *a5;
  *a5 = 0;
  if ( *(_BYTE *)(a1 + 44) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 617) )
    return 0LL;
  v10 = *(_DWORD *)(a1 + 624);
  if ( !v8 )
  {
    *v6 = v10;
    return 3221225507LL;
  }
  if ( v10 < v8 )
    v8 = *(_DWORD *)(a1 + 624);
  result = PciRomTestWriteAccessToBuffer(a3, v8);
  if ( (int)result >= 0 )
  {
    v11 = *(_BYTE *)(a1 + 280) == 3;
    v12 = -1;
    LOBYTE(v37) = -1;
    v13 = 0;
    v34 = 0;
    LOBYTE(v35) = !v11;
    if ( v11 )
    {
      v18 = *(_QWORD *)(a1 + 284);
      v23 = v18;
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 80); !i[73]; i = (_QWORD *)i[7] )
      {
        v15 = i[12];
        if ( !v15 || (*(_DWORD *)(v15 + 660) & 4) == 0 )
          return 3221225473LL;
      }
      v16 = i[73];
      v22 = v16;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v16 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)i, a1, &v23, (unsigned __int8 *)&v37, &v34);
      if ( AddressForRom < 0 )
        goto LABEL_32;
      v12 = v37;
      v13 = v34;
      v18 = v23;
    }
    AddressForRom = PciTranslateRomAddress(a1, v18, &v31);
    if ( AddressForRom >= 0 )
    {
      v19 = MmMapIoSpaceEx(v31, *(unsigned int *)(a1 + 624), 516LL);
      v7 = (void *)v19;
      if ( v19 )
      {
        v27 = v19;
        v29 = v12;
        v30 = v35;
        Size_4 = v18;
        v28 = v13;
        Size = v8;
        if ( (_BYTE)v35 && (*(_QWORD *)(a1 + 1448) & 0x2000000000LL) != 0 )
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
          v21 = PoolWithTag;
          if ( !PoolWithTag )
          {
            AddressForRom = -1073741670;
            goto LABEL_32;
          }
          v24 = PoolWithTag;
          Context[2] = a1;
          Context[0] = 0x100000001LL;
          Context[1] = (ULONG_PTR)PciAccessRom;
          Context[3] = (ULONG_PTR)&v24;
          KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
          AddressForRom = v33;
          if ( Size )
            memmove(v36, v21, Size);
          ExFreePoolWithTag(v21, 0x42696350u);
        }
        else
        {
          v24 = (char *)v36;
          AddressForRom = PciAccessRom(a1, &v24);
        }
        *a5 = Size;
        goto LABEL_32;
      }
      AddressForRom = -1073741823;
    }
LABEL_32:
    if ( v22 )
    {
      KeSetEvent(*(PRKEVENT *)(v22 + 8), 0, 0);
      KeLeaveCriticalRegion();
    }
    if ( v7 )
      MmUnmapIoSpace(v7, *(unsigned int *)(a1 + 624));
    return (unsigned int)AddressForRom;
  }
  return result;
}
