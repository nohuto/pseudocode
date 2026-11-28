/*
 * XREFs of PmUnload @ 0x1C00223A0
 * Callers:
 *     DriverEntry @ 0x1C0024030 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 *     McGenEventUnregister @ 0x1C000A65C (McGenEventUnregister.c)
 *     PmVolumeManagerRemoval @ 0x1C0023954 (PmVolumeManagerRemoval.c)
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
  PDEVICE_OBJECT v12; // rbx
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
      v8 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v8 != v6 )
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
  dword_1C0013010 = 0;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = WPPTraceSuite;
    if ( WPPTraceSuite == 4 )
    {
      while ( v12 )
      {
        if ( *((_QWORD *)v12 + 7) )
          result = ((__int64 (*)(void))pfnEtwUnregister)();
        v12 = (PDEVICE_OBJECT)*((_QWORD *)v12 + 2);
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      result = IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
  return result;
}
