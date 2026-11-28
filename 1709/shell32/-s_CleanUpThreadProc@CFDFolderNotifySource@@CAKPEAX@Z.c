/*
 * XREFs of ?s_CleanUpThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180321B40
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_CleanUpThreadProc(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_WSDPublisher_CleanUpThread_Start);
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
    McTemplateU0(v2, (__int64)&ShellTask_WSDPublisher_CleanUpThread_Stop);
  return 0LL;
}
