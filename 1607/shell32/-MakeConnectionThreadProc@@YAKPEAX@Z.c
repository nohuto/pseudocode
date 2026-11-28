/*
 * XREFs of ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x180313710
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180314E40 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 */

__int64 __fastcall MakeConnectionThreadProc(IStream *a1)
{
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_DrvX_MakeConnectionThread_Start);
  if ( CoGetInterfaceAndReleaseStream(a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection((struct IDataObject *)ppv, 1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_DrvX_MakeConnectionThread_Stop);
  return 0LL;
}
