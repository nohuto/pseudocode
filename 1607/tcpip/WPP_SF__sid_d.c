/*
 * XREFs of WPP_SF__sid_d @ 0x1C0154668
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01F239C (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C01F3F50 (EQoSpBuildFinalTables.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__sid_d(__int64 a1, unsigned __int16 a2, __int64 a3, void *a4, ...)
{
  ULONG v8; // edi
  BOOLEAN valid; // al
  const char *v10; // rdx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 && RtlValidSid(a4) )
    v8 = RtlLengthSid(a4);
  else
    v8 = 5;
  if ( a4 )
  {
    valid = RtlValidSid(a4);
    v10 = "NULL";
    if ( valid )
      v10 = (const char *)a4;
  }
  else
  {
    v10 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           v10,
           v8,
           va,
           4LL,
           0LL);
}
