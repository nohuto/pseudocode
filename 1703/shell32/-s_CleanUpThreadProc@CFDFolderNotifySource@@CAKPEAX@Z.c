/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803240D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_CleanUpThreadProc(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_WSDPublisher_CleanUpThread_Start);
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_WSDPublisher_CleanUpThread_Stop);
  return 0LL;
}
