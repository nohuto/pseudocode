/*
 * XREFs of HidpCreateClientPDOs @ 0x1C0021470
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C0020A60 (HidpQueryDeviceRelations.c)
 * Callees:
 *     memset @ 0x1C0007800 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0011850 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0011CDC (TraceLoggingNoTopLevelCollection.c)
 *     MakeClientPDOName @ 0x1C00217D0 (MakeClientPDOName.c)
 *     DerefDriverExt @ 0x1C0022E68 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0022EEC (RefDriverExt.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  ULONGLONG v3; // rdx
  __int64 v4; // rdi
  unsigned __int64 v5; // r14
  PVOID v6; // rax
  PVOID PoolWithTag; // rax
  PVOID v8; // rbp
  _QWORD *v9; // rcx
  __int64 v10; // rax
  size_t v11; // rbp
  PVOID v12; // rax
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 v15; // r12
  unsigned int v16; // r14d
  void *ClientPDOName; // r15
  ULONG v18; // ebp
  __int64 v19; // rax
  __int16 v20; // di
  _OWORD *DeviceExtension; // rbx
  int v22; // ebp
  bool v23; // al
  NTSTATUS v25; // [rsp+40h] [rbp-68h]
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-60h] BYREF
  __int64 v27; // [rsp+50h] [rbp-58h]
  __int16 v29; // [rsp+B8h] [rbp+10h]
  int v30; // [rsp+C0h] [rbp+18h]
  unsigned int v31; // [rsp+C8h] [rbp+20h]

  v1 = a1 + 32;
  v2 = 0;
  v27 = RefDriverExt(**(_QWORD **)(a1 + 40));
  v4 = v27;
  if ( v27 )
  {
    v5 = *(unsigned int *)(v1 + 96);
    v31 = v5;
    if ( !(_DWORD)v5 )
    {
      TraceLoggingNoTopLevelCollection((const struct _TlgProvider_t *)v1, v3);
      v2 = -1073741438;
      goto LABEL_21;
    }
    v6 = *(PVOID *)(v1 + 200);
    if ( !v6 || (v9 = MmBadPointer, v6 == MmBadPointer) )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v5 + 16, 0x43646948u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 8 * v5 + 16);
      v9 = MmBadPointer;
      *(_QWORD *)(v1 + 200) = v8;
    }
    if ( !*(_QWORD *)(v1 + 200) )
    {
      v2 = -1073741801;
      goto LABEL_21;
    }
    v10 = *(_QWORD *)(v1 + 216);
    if ( !v10 || v10 == *v9 )
    {
      v11 = 8 * v5;
      v12 = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v5, 0x43646948u);
      v5 = (unsigned __int64)v12;
      if ( v12 )
        memset(v12, 0, v11);
      *(_QWORD *)(v1 + 216) = v5;
      LODWORD(v5) = v31;
    }
    if ( *(_QWORD *)(v1 + 216) )
    {
      v30 = 0;
      **(_DWORD **)(v1 + 200) = v5;
      if ( !(_DWORD)v5 )
      {
LABEL_21:
        DerefDriverExt(**(_QWORD **)(v1 + 8));
        return v2;
      }
      v13 = 0LL;
      v14 = v1 + 184;
      v15 = 0LL;
      while ( 1 )
      {
        v16 = *(unsigned __int8 *)(v15 + *(_QWORD *)(v1 + 88) + 4);
        ClientPDOName = (void *)MakeClientPDOName(v14, *(unsigned __int8 *)(v15 + *(_QWORD *)(v1 + 88) + 4));
        if ( !ClientPDOName )
        {
          v2 = -1073741801;
          goto LABEL_31;
        }
        v18 = *(_DWORD *)(v4 + 24) + 1824;
        v25 = IoCreateDevice(*(PDRIVER_OBJECT *)v4, v18, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
        if ( v25 < 0 )
          break;
        v19 = *(_QWORD *)(v1 + 88);
        v20 = *(_WORD *)(v15 + v19);
        DeviceExtension = DeviceObject->DeviceExtension;
        v29 = *(_WORD *)(v15 + v19 + 2);
        ObfReferenceObject(DeviceObject);
        DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
        memset(DeviceExtension, 0, v18);
        v22 = v30;
        *DeviceExtension = *(_OWORD *)a1;
        *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a1 + 16);
        *((_BYTE *)DeviceExtension + 24) = 1;
        *((_DWORD *)DeviceExtension + 7) = 1164207176;
        *((_DWORD *)DeviceExtension + 10) = v16;
        *((_DWORD *)DeviceExtension + 11) = v30;
        *((_QWORD *)DeviceExtension + 10) = DeviceObject;
        *((_DWORD *)DeviceExtension + 9) = 1;
        *((_QWORD *)DeviceExtension + 12) = a1;
        *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
        *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
        *((_DWORD *)DeviceExtension + 27) = 1;
        *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 288);
        v23 = v20 == 1 && ((unsigned __int16)(v29 - 1) <= 1u || (unsigned __int16)(v29 - 6) <= 1u);
        *((_BYTE *)DeviceExtension + 192) = v23;
        *((_BYTE *)DeviceExtension + 193) = 0;
        IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
        KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
        v4 = v27;
        *((_QWORD *)DeviceExtension + 16) = 0LL;
        *((_DWORD *)DeviceExtension + 34) = 0;
        v15 += 40LL;
        ++v30;
        *(_QWORD *)(*(_QWORD *)(v1 + 200) + v13 + 8) = DeviceObject;
        v14 = v1 + 184;
        *(_QWORD *)(v13 + *(_QWORD *)(v1 + 216)) = DeviceExtension;
        v13 += 8LL;
        DeviceObject->Flags |= 0x2000u;
        DeviceObject->Flags |= 0x10u;
        DeviceObject->Flags &= ~0x80u;
        if ( v22 + 1 >= v31 )
          goto LABEL_20;
      }
      TraceLoggingCreatePdoFailed((const struct _TlgProvider_t *)v1, v16);
      ExFreePoolWithTag(ClientPDOName, 0);
LABEL_20:
      v2 = v25;
      if ( v25 >= 0 )
        goto LABEL_21;
LABEL_31:
      ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
      *(_QWORD *)(v1 + 216) = MmBadPointer;
    }
    else
    {
      v2 = -1073741801;
    }
    ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
    *(_QWORD *)(v1 + 200) = MmBadPointer;
    goto LABEL_21;
  }
  return 3221225858LL;
}
