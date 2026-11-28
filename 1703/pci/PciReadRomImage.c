/*
 * XREFs of PciReadRomImage @ 0x1C0051734
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C0012470 (PciReadDeviceSpace.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0003570 (PciDeviceCallCritical.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     PciAccessRom @ 0x1C0019720 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C0051560 (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C005199C (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C00519CC (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(ULONG_PTR a1, int a2, void *a3, int a4, unsigned int *a5)
{
  unsigned int *v5; // r15
  void *v7; // r12
  unsigned int v8; // r14d
  __int64 result; // rax
  unsigned int v10; // eax
  unsigned __int8 v11; // r13
  _QWORD *i; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  int AddressForRom; // esi
  ULONGLONG v16; // rbx
  char *PoolWithTag; // rax
  char *v18; // rbx
  __int64 v19; // [rsp+30h] [rbp-48h]
  ULONGLONG v20; // [rsp+38h] [rbp-40h] BYREF
  char *v21; // [rsp+40h] [rbp-38h] BYREF
  unsigned int Size; // [rsp+48h] [rbp-30h]
  int Size_4; // [rsp+4Ch] [rbp-2Ch]
  void *v24; // [rsp+50h] [rbp-28h]
  int v25; // [rsp+58h] [rbp-20h]
  int v26; // [rsp+5Ch] [rbp-1Ch]
  char v27; // [rsp+60h] [rbp-18h]
  int v28; // [rsp+C0h] [rbp+48h] BYREF
  int v29; // [rsp+C8h] [rbp+50h]
  void *v30; // [rsp+D0h] [rbp+58h]
  int v31; // [rsp+D8h] [rbp+60h] BYREF

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v5 = a5;
  v19 = 0LL;
  v7 = 0LL;
  v8 = *a5;
  *a5 = 0;
  if ( *(_BYTE *)(a1 + 44) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 617) )
    return 0LL;
  v10 = *(_DWORD *)(a1 + 624);
  if ( !v8 )
  {
    *v5 = v10;
    return 3221225507LL;
  }
  if ( v10 < v8 )
    v8 = *(_DWORD *)(a1 + 624);
  result = PciRomTestWriteAccessToBuffer(a3, v8);
  if ( (int)result >= 0 )
  {
    v11 = -1;
    LOBYTE(a5) = *(_BYTE *)(a1 + 280);
    LOBYTE(v31) = -1;
    LOBYTE(v29) = (_BYTE)a5 != 3;
    v28 = 0;
    if ( (_BYTE)a5 == 3 )
    {
      v16 = *(_QWORD *)(a1 + 284);
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 80); !i[74]; i = (_QWORD *)i[7] )
      {
        v13 = i[12];
        if ( !v13 || (*(_DWORD *)(v13 + 660) & 4) == 0 )
          return 3221225473LL;
      }
      v14 = i[74];
      v19 = v14;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v14 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)i, a1, &v20, (unsigned __int8 *)&v31, &v28);
      if ( AddressForRom < 0 )
        goto LABEL_31;
      v11 = v31;
      v16 = v20;
    }
    AddressForRom = PciTranslateRomAddress(a1, v16, &v20);
    if ( AddressForRom >= 0 )
    {
      v7 = (void *)MmMapIoSpaceEx(v20, *(unsigned int *)(a1 + 624), 516LL);
      if ( v7 )
      {
        v27 = v29;
        v25 = v28;
        v26 = v11;
        Size_4 = v16;
        v24 = v7;
        Size = v8;
        if ( (_BYTE)a5 == 3 )
        {
          v21 = (char *)v30;
          AddressForRom = PciAccessRom(a1, &v21);
        }
        else
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x42696350u);
          v18 = PoolWithTag;
          if ( !PoolWithTag )
          {
            AddressForRom = -1073741670;
            goto LABEL_31;
          }
          v21 = PoolWithTag;
          AddressForRom = PciDeviceCallCritical(
                            a1,
                            (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciAccessRom,
                            (ULONG_PTR)&v21);
          if ( Size )
            memmove(v30, v18, Size);
          ExFreePoolWithTag(v18, 0x42696350u);
        }
        *v5 = Size;
        goto LABEL_31;
      }
      AddressForRom = -1073741823;
    }
LABEL_31:
    if ( v19 )
    {
      KeSetEvent(*(PRKEVENT *)(v19 + 8), 0, 0);
      KeLeaveCriticalRegion();
    }
    if ( v7 )
      MmUnmapIoSpace(v7, *(unsigned int *)(a1 + 624));
    return (unsigned int)AddressForRom;
  }
  return result;
}
