/*
 * XREFs of PmUnload @ 0x1C0024090
 * Callers:
 *     DriverEntry @ 0x1C0026078 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C000C158 (McGenEventUnregister.c)
 *     PmVolumeManagerRemoval @ 0x1C0025398 (PmVolumeManagerRemoval.c)
 */

NTSTATUS __fastcall PmUnload(ULONGLONG *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  __int64 v3; // rcx
  _QWORD *i; // rdi
  _QWORD **v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( PmControlObject )
  {
    v1 = *((_QWORD *)PmControlObject + 8);
    v2 = *(void **)(v1 + 416);
    if ( v2 )
      IoUnregisterPlugPlayNotification(v2);
    KeWaitForSingleObject((PVOID)(v1 + 24), Executive, 0, 0, 0LL);
    for ( i = (_QWORD *)(v1 + 80); (_QWORD *)*i != i; PmVolumeManagerRemoval(v3, *i) )
      ;
    KeReleaseMutex((PRKMUTEX)(v1 + 24), 0);
    v5 = (_QWORD **)(v1 + 184);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
        break;
      v7 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v6, 0);
    }
    v9 = *(void **)(v1 + 432);
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\PartmgrControl");
    IoDeleteSymbolicLink(&DestinationString);
    v10 = *(void **)(v1 + 200);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    IoDeleteDevice(PmControlObject);
    PmControlObject = 0LL;
  }
  McGenEventUnregister(a1);
  result = EtwUnregister(RegHandle);
  RegHandle = 0LL;
  dword_1C0015050 = 0;
  return result;
}
