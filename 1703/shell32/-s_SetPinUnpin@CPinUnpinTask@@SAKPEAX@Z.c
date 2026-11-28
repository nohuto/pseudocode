/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180458810
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800E9424 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SetLibraryPinStateOnItem @ 0x180464388 (SetLibraryPinStateOnItem.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPCITEMIDLIST *a1)
{
  HRESULT v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_Library_SetPinUnpinThread_Start);
  v2 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v3 = 0LL;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = *((_DWORD *)a1 + 2) == 0;
    SetLibraryPinStateOnItem(ppv, v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'((LPVOID *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_Library_SetPinUnpinThread_Stop);
  return 0LL;
}
