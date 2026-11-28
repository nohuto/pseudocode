/*
 * XREFs of HidpCreateClientPDOs @ 0x1C0028D90
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C00274E0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C00162C4 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0016774 (TraceLoggingNoTopLevelCollection.c)
 *     MakeClientPDOName @ 0x1C0028CA0 (MakeClientPDOName.c)
 *     DerefDriverExt @ 0x1C0029CE4 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0029D6C (RefDriverExt.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r12
  ULONGLONG v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // r14
  PVOID v6; // rcx
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi
  PVOID v9; // rdx
  PVOID v10; // rax
  PVOID v11; // rbp
  unsigned __int16 *v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // ebp
  _UNICODE_STRING *ClientPDOName; // r14
  ULONG v16; // esi
  NTSTATUS v17; // r13d
  _OWORD *DeviceExtension; // rbx
  int v19; // esi
  bool v20; // al
  __int16 v22; // cx
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  int v26; // [rsp+A8h] [rbp+10h]
  unsigned int v27; // [rsp+B0h] [rbp+18h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1 + 32;
  v2 = 0LL;
  v24 = RefDriverExt(**(_QWORD **)(a1 + 40));
  v4 = v24;
  if ( v24 )
  {
    v5 = *(unsigned int *)(v1 + 96);
    v27 = v5;
    if ( (_DWORD)v5 )
    {
      v6 = *(PVOID *)(v1 + 200);
      if ( !v6 || v6 == MmBadPointer )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v5 + 16, 0x43646948u);
        v8 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8 * v5 + 16);
        *(_QWORD *)(v1 + 200) = v8;
      }
      if ( *(_QWORD *)(v1 + 200) )
      {
        v9 = *(PVOID *)(v1 + 216);
        if ( !v9 || v9 == MmBadPointer )
        {
          v10 = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v5, 0x43646948u);
          v11 = v10;
          if ( v10 )
            memset(v10, 0, 8 * v5);
          *(_QWORD *)(v1 + 216) = v11;
        }
        if ( *(_QWORD *)(v1 + 216) )
        {
          v26 = 0;
          **(_DWORD **)(v1 + 200) = v5;
          v12 = (unsigned __int16 *)(v1 + 184);
          v23 = 0LL;
          while ( 1 )
          {
            v13 = *(_QWORD *)(v1 + 88);
            v14 = *(unsigned __int8 *)(v13 + v2 + 4);
            ClientPDOName = MakeClientPDOName(v12, v14);
            if ( !ClientPDOName )
              break;
            v16 = *(_DWORD *)(v4 + 24) + 1944;
            v17 = IoCreateDevice(*(PDRIVER_OBJECT *)v4, v16, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
            if ( v17 < 0 )
            {
              TraceLoggingCreatePdoFailed((const struct _TlgProvider_t *)v1, v14);
              ExFreePoolWithTag(ClientPDOName, 0);
              goto LABEL_20;
            }
            DeviceExtension = DeviceObject->DeviceExtension;
            ObfReferenceObject(DeviceObject);
            DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
            memset(DeviceExtension, 0, v16);
            v19 = v26;
            *DeviceExtension = *(_OWORD *)a1;
            *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a1 + 16);
            *((_BYTE *)DeviceExtension + 24) = 1;
            *((_DWORD *)DeviceExtension + 7) = 1164207176;
            *((_DWORD *)DeviceExtension + 10) = v14;
            *((_DWORD *)DeviceExtension + 11) = v26;
            *((_QWORD *)DeviceExtension + 10) = DeviceObject;
            *((_DWORD *)DeviceExtension + 9) = 1;
            *((_QWORD *)DeviceExtension + 12) = a1;
            *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
            *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
            *((_DWORD *)DeviceExtension + 27) = 1;
            *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 288);
            v20 = 0;
            if ( *(_WORD *)(v13 + v2) == 1 )
            {
              v22 = *(_WORD *)(v13 + v2 + 2);
              if ( (unsigned __int16)(v22 - 1) <= 1u || (unsigned __int16)(v22 - 6) <= 1u )
                v20 = 1;
            }
            *((_BYTE *)DeviceExtension + 288) = v20;
            *((_BYTE *)DeviceExtension + 289) = 0;
            IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
            KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
            *((_QWORD *)DeviceExtension + 16) = 0LL;
            *((_DWORD *)DeviceExtension + 34) = 0;
            v2 += 40LL;
            ++v26;
            *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
            *(_QWORD *)(*(_QWORD *)(v1 + 200) + v23 + 8) = DeviceObject;
            v12 = (unsigned __int16 *)(v1 + 184);
            *(_QWORD *)(v23 + *(_QWORD *)(v1 + 216)) = DeviceExtension;
            v4 = v24;
            v23 += 8LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags |= 0x10u;
            DeviceObject->Flags &= ~0x80u;
            if ( v19 + 1 >= v27 )
              goto LABEL_20;
          }
          v17 = -1073741801;
LABEL_20:
          HidpWppDumpFdo(v1);
          if ( v17 >= 0 )
            goto LABEL_21;
          ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
          *(_QWORD *)(v1 + 216) = MmBadPointer;
        }
        else
        {
          v17 = -1073741801;
        }
        ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
        *(_QWORD *)(v1 + 200) = MmBadPointer;
      }
      else
      {
        v17 = -1073741801;
      }
    }
    else
    {
      TraceLoggingNoTopLevelCollection((const struct _TlgProvider_t *)v1, v3);
      v17 = -1073741438;
    }
LABEL_21:
    DerefDriverExt(**(_QWORD **)(v1 + 8));
    return (unsigned int)v17;
  }
  return 3221225858LL;
}
