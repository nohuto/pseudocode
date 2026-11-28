/*
 * XREFs of ?_LocalServerThread@@YAKPEAX@Z @ 0x1800CF410
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800C87EC (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _LocalServerThread(_DWORD *a1)
{
  __int64 v2; // rsi
  MSG Msg; // [rsp+20h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Desktop_LocalServerThread_Start);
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
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)a1 + 2));
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Desktop_LocalServerThread_Stop);
  return 0LL;
}
