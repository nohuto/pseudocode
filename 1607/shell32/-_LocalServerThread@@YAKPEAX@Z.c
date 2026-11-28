/*
 * XREFs of ?_LocalServerThread@@YAKPEAX@Z @ 0x1800796E0
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x18007275C (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _LocalServerThread(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  MSG Msg; // [rsp+20h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Desktop_LocalServerThread_Start);
  if ( (int)a1[6] >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    CoRevokeClassObject(a1[7]);
  }
  v2 = *((_QWORD *)a1 + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_Desktop_LocalServerThread_Stop);
  return 0LL;
}
