/*
 * XREFs of HidpCreateClientPDOs @ 0x1C0026CB0
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C00254D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C0005214 (HidpWppDumpFdo.c)
 *     RtlStringCbPrintfW @ 0x1C00066C0 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013894 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0015D54 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001620C (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x1C0027C8C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0027D14 (RefDriverExt.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rsi
  ULONGLONG v2; // rdx
  __int64 v3; // rbp
  PVOID v4; // rcx
  PVOID PoolWithTag; // rax
  PVOID v6; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  PVOID v9; // rax
  PVOID v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r14
  unsigned int v13; // r15d
  _UNICODE_STRING *v14; // rdi
  SIZE_T v15; // rbx
  wchar_t *v16; // rax
  wchar_t *v17; // rbp
  ULONG v18; // ebp
  NTSTATUS v19; // r12d
  _OWORD *DeviceExtension; // rbx
  int v21; // ebp
  bool v22; // al
  __int16 v24; // cx
  _UNICODE_STRING *v25; // rcx
  __int64 DeviceCharacteristics; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+40h] [rbp-58h]
  __int64 v28; // [rsp+48h] [rbp-50h]
  int v30; // [rsp+A8h] [rbp+10h]
  unsigned int v31; // [rsp+B0h] [rbp+18h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B8h] [rbp+20h] BYREF

  v1 = a1 + 32;
  v28 = RefDriverExt(**(_QWORD **)(a1 + 40));
  if ( v28 )
  {
    v3 = *(unsigned int *)(v1 + 96);
    v31 = v3;
    if ( (_DWORD)v3 )
    {
      v4 = *(PVOID *)(v1 + 200);
      if ( !v4 || (v7 = MmBadPointer, v4 == MmBadPointer) )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v3 + 16, 0x43646948u);
        v6 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8 * v3 + 16);
        v7 = MmBadPointer;
        *(_QWORD *)(v1 + 200) = v6;
      }
      if ( *(_QWORD *)(v1 + 200) )
      {
        v8 = *(_QWORD *)(v1 + 216);
        if ( !v8 || v8 == *v7 )
        {
          v9 = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v3, 0x43646948u);
          v10 = v9;
          if ( v9 )
            memset(v9, 0, 8 * v3);
          *(_QWORD *)(v1 + 216) = v10;
        }
        if ( *(_QWORD *)(v1 + 216) )
        {
          v30 = 0;
          **(_DWORD **)(v1 + 200) = v3;
          v11 = 0LL;
          v27 = 0LL;
          while ( 1 )
          {
            v12 = *(_QWORD *)(v1 + 88);
            v13 = *(unsigned __int8 *)(v12 + v11 + 4);
            v14 = (_UNICODE_STRING *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 0x43646948u);
            if ( !v14 )
              break;
            *(_QWORD *)&v14->Length = 0LL;
            v14->Buffer = 0LL;
            v15 = *(unsigned __int16 *)(v1 + 184) + 42LL;
            v16 = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v15, 0x43646948u);
            v17 = v16;
            if ( !v16 )
            {
              v25 = v14;
              goto LABEL_33;
            }
            memset(v16, 0, v15);
            LODWORD(DeviceCharacteristics) = v13;
            if ( RtlStringCbPrintfW(v17, v15, L"%s#COLLECTION%08x", *(_QWORD *)(v1 + 192), DeviceCharacteristics) < 0 )
            {
              TraceLoggingStrSafeOverflow(
                (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
                0x59CuLL);
              ExFreePoolWithTag(v14, 0);
              v25 = (_UNICODE_STRING *)v17;
LABEL_33:
              ExFreePoolWithTag(v25, 0);
              break;
            }
            RtlInitUnicodeString(v14, (PCWSTR)v17);
            v18 = *(_DWORD *)(v28 + 24) + 1896;
            v19 = IoCreateDevice(*(PDRIVER_OBJECT *)v28, v18, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
            if ( v19 < 0 )
            {
              TraceLoggingCreatePdoFailed((const struct _TlgProvider_t *)v1, v13);
              ExFreePoolWithTag(v14, 0);
              goto LABEL_21;
            }
            DeviceExtension = DeviceObject->DeviceExtension;
            ObfReferenceObject(DeviceObject);
            DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
            memset(DeviceExtension, 0, v18);
            v21 = v30;
            *DeviceExtension = *(_OWORD *)a1;
            *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a1 + 16);
            *((_BYTE *)DeviceExtension + 24) = 1;
            *((_DWORD *)DeviceExtension + 7) = 1164207176;
            *((_DWORD *)DeviceExtension + 10) = v13;
            *((_DWORD *)DeviceExtension + 11) = v30;
            *((_QWORD *)DeviceExtension + 10) = DeviceObject;
            *((_DWORD *)DeviceExtension + 9) = 1;
            *((_QWORD *)DeviceExtension + 12) = a1;
            *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
            *((_QWORD *)DeviceExtension + 11) = v14;
            *((_DWORD *)DeviceExtension + 27) = 1;
            *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 288);
            v22 = 0;
            if ( *(_WORD *)(v12 + v11) == 1 )
            {
              v24 = *(_WORD *)(v12 + v11 + 2);
              if ( (unsigned __int16)(v24 - 1) <= 1u || (unsigned __int16)(v24 - 6) <= 1u )
                v22 = 1;
            }
            *((_BYTE *)DeviceExtension + 288) = v22;
            *((_BYTE *)DeviceExtension + 289) = 0;
            IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
            KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
            *((_QWORD *)DeviceExtension + 16) = 0LL;
            *((_DWORD *)DeviceExtension + 34) = 0;
            v11 += 40LL;
            ++v30;
            *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
            *(_QWORD *)(*(_QWORD *)(v1 + 200) + v27 + 8) = DeviceObject;
            *(_QWORD *)(v27 + *(_QWORD *)(v1 + 216)) = DeviceExtension;
            v27 += 8LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags |= 0x10u;
            DeviceObject->Flags &= ~0x80u;
            if ( v21 + 1 >= v31 )
              goto LABEL_21;
          }
          v19 = -1073741801;
LABEL_21:
          HidpWppDumpFdo(v1);
          if ( v19 >= 0 )
            goto LABEL_22;
          ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
          *(_QWORD *)(v1 + 216) = MmBadPointer;
        }
        else
        {
          v19 = -1073741801;
        }
        ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
        *(_QWORD *)(v1 + 200) = MmBadPointer;
      }
      else
      {
        v19 = -1073741801;
      }
    }
    else
    {
      TraceLoggingNoTopLevelCollection((const struct _TlgProvider_t *)v1, v2);
      v19 = -1073741438;
    }
LABEL_22:
    DerefDriverExt(**(_QWORD **)(v1 + 8));
    return (unsigned int)v19;
  }
  return 3221225858LL;
}
