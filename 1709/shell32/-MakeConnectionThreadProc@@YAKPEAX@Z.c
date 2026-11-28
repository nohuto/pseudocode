/*
 * XREFs of ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x180264990
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180266074 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 */

__int64 __fastcall MakeConnectionThreadProc(IStream *a1)
{
  __int64 v2; // rcx
  LPVOID ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_DrvX_MakeConnectionThread_Start);
  if ( CoGetInterfaceAndReleaseStream(a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection((struct IDataObject *)ppv, 1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_DrvX_MakeConnectionThread_Stop);
  return 0LL;
}
