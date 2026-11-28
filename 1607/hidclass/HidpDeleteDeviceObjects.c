/*
 * XREFs of HidpDeleteDeviceObjects @ 0x1C0027030
 * Callers:
 *     HidpCleanUpFdo @ 0x1C0027A00 (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

char __fastcall HidpDeleteDeviceObjects(__int64 a1)
{
  _UNICODE_STRING **v1; // rdx
  _DEVICE_OBJECT *v3; // rbp
  _DWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  _UNICODE_STRING *v7; // rcx
  _UNICODE_STRING *v8; // rcx

  v1 = (_UNICODE_STRING **)MmBadPointer;
  v3 = *(_DEVICE_OBJECT **)a1;
  *(_QWORD *)a1 = MmBadPointer;
  v4 = *(_DWORD **)(a1 + 200);
  if ( v4 && v4 != MmBadPointer )
  {
    v5 = 0LL;
    if ( *v4 )
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v5);
        v7 = *(_UNICODE_STRING **)(v6 + 88);
        if ( v7 && v7 != *v1 )
        {
          RtlFreeUnicodeString(v7);
          ExFreePoolWithTag(*(PVOID *)(v6 + 88), 0);
          *(_QWORD *)(v6 + 88) = MmBadPointer;
        }
        ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 200) + 8 * v5 + 8));
        IoDeleteDevice(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 200) + 8 * v5 + 8));
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= **(_DWORD **)(a1 + 200) )
          break;
        v1 = (_UNICODE_STRING **)MmBadPointer;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
    v1 = (_UNICODE_STRING **)MmBadPointer;
  }
  v8 = *(_UNICODE_STRING **)(a1 + 216);
  *(_QWORD *)(a1 + 200) = *v1;
  if ( v8 && v8 != *v1 )
  {
    ExFreePoolWithTag(v8, 0);
    v1 = (_UNICODE_STRING **)MmBadPointer;
  }
  *(_QWORD *)(a1 + 216) = *v1;
  ObfDereferenceObject(v3);
  IoDeleteDevice(v3);
  return 1;
}
