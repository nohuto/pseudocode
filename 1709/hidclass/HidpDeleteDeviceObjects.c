/*
 * XREFs of HidpDeleteDeviceObjects @ 0x1C002DA30
 * Callers:
 *     HidpCleanUpFdo @ 0x1C002E3AC (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

char __fastcall HidpDeleteDeviceObjects(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _DWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  _UNICODE_STRING *v6; // rcx
  PVOID v7; // rcx

  v1 = *(_DEVICE_OBJECT **)a1;
  *(_QWORD *)a1 = MmBadPointer;
  v3 = *(_DWORD **)(a1 + 200);
  if ( v3 && v3 != MmBadPointer )
  {
    v4 = 0LL;
    if ( *v3 )
    {
      do
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v4);
        v6 = *(_UNICODE_STRING **)(v5 + 88);
        if ( v6 && v6 != MmBadPointer )
        {
          RtlFreeUnicodeString(v6);
          ExFreePoolWithTag(*(PVOID *)(v5 + 88), 0);
          *(_QWORD *)(v5 + 88) = MmBadPointer;
        }
        ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 200) + 8 * v4 + 8));
        IoDeleteDevice(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 200) + 8 * v4 + 8));
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < **(_DWORD **)(a1 + 200) );
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
  }
  v7 = *(PVOID *)(a1 + 216);
  *(_QWORD *)(a1 + 200) = MmBadPointer;
  if ( v7 && v7 != MmBadPointer )
    ExFreePoolWithTag(v7, 0);
  *(_QWORD *)(a1 + 216) = MmBadPointer;
  ObfDereferenceObject(v1);
  IoDeleteDevice(v1);
  return 1;
}
