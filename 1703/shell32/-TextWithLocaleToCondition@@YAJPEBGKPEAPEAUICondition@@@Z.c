/*
 * XREFs of ?TextWithLocaleToCondition@@YAJPEBGKPEAPEAUICondition@@@Z @ 0x1801E526C
 * Callers:
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801E523C (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TextWithLocaleToCondition(const unsigned __int16 *a1, unsigned int a2, struct ICondition **a3)
{
  __int64 v6; // rcx
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTraceId_StructuredQuery_ParseText_Start);
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(v6, &ShellTraceId_StructuredQuery_ParseText_Stop);
  return (unsigned int)v7;
}
