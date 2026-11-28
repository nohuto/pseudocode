/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x1804D7370
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800931D0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SetLibraryPinStateOnItem @ 0x1804E3320 (SetLibraryPinStateOnItem.c)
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
