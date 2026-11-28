/*
 * XREFs of PciReadRomImage @ 0x1C004DFD0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C00107FC (PciReadDeviceSpace.c)
 * Callees:
 *     memmove @ 0x1C00090C0 (memmove.c)
 *     PciAccessRom @ 0x1C0017F50 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C004DE00 (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C004E27C (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C004E2A4 (PciTranslateRomAddress.c)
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
  int AddressForRom; // esi
  ULONGLONG v17; // rbx
  __int64 v18; // rax
  char *PoolWithTag; // rax
  char *v20; // rbx
  ULONGLONG v21; // [rsp+38h] [rbp-61h] BYREF
  __int64 v22; // [rsp+40h] [rbp-59h]
  char *v23; // [rsp+48h] [rbp-51h] BYREF
  unsigned int Size; // [rsp+50h] [rbp-49h]
  int Size_4; // [rsp+54h] [rbp-45h]
  __int64 v26; // [rsp+58h] [rbp-41h]
  int v27; // [rsp+60h] [rbp-39h]
  int v28; // [rsp+64h] [rbp-35h]
  char v29; // [rsp+68h] [rbp-31h]
  __int64 v30; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR Context[4]; // [rsp+78h] [rbp-21h] BYREF
  int v32; // [rsp+98h] [rbp-1h]
  int v33; // [rsp+F8h] [rbp+5Fh] BYREF
  int v34; // [rsp+100h] [rbp+67h]
  void *v35; // [rsp+108h] [rbp+6Fh]
  int v36; // [rsp+110h] [rbp+77h] BYREF

  v36 = a4;
  v35 = a3;
  v34 = a2;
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
    LOBYTE(v36) = -1;
    v13 = 0;
    v33 = 0;
    LOBYTE(v34) = !v11;
    if ( v11 )
    {
      v17 = *(_QWORD *)(a1 + 284);
      v21 = v17;
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 80); !i[73]; i = (_QWORD *)i[7] )
      {
        v15 = i[12];
        if ( !v15 || (*(_DWORD *)(v15 + 660) & 4) == 0 )
          return 3221225473LL;
      }
      v22 = i[73];
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v22 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)i, a1, &v21, (unsigned __int8 *)&v36, &v33);
      if ( AddressForRom < 0 )
        goto LABEL_32;
      v12 = v36;
      v13 = v33;
      v17 = v21;
    }
    AddressForRom = PciTranslateRomAddress(a1, v17, &v30);
    if ( AddressForRom >= 0 )
    {
      v18 = MmMapIoSpaceEx(v30, *(unsigned int *)(a1 + 624), 516LL);
      v7 = (void *)v18;
      if ( v18 )
      {
        v26 = v18;
        v28 = v12;
        v29 = v34;
        Size_4 = v17;
        v27 = v13;
        Size = v8;
        if ( (_BYTE)v34 && (*(_QWORD *)(a1 + 1448) & 0x2000000000LL) != 0 )
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
          v20 = PoolWithTag;
          if ( !PoolWithTag )
          {
            AddressForRom = -1073741670;
            goto LABEL_32;
          }
          v23 = PoolWithTag;
          Context[2] = a1;
          Context[0] = 0x100000001LL;
          Context[1] = (ULONG_PTR)PciAccessRom;
          Context[3] = (ULONG_PTR)&v23;
          KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
          AddressForRom = v32;
          if ( Size )
            memmove(v35, v20, Size);
          ExFreePoolWithTag(v20, 0x42696350u);
        }
        else
        {
          v23 = (char *)v35;
          AddressForRom = PciAccessRom(a1, &v23);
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
