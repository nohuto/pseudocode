/*
 * XREFs of WPP_SF_qZ @ 0x1C003D5C0
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 *v3; // r9
  __int64 v5; // r10
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  unsigned __int16 *v10; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, unsigned __int16 *);
  v3 = (__int64 *)v10;
  if ( v10 && *((_QWORD *)v10 + 1) )
    v5 = *v10;
  else
    v5 = 10LL;
  if ( !v10 || (v6 = (const wchar_t *)*((_QWORD *)v10 + 1)) == 0LL )
    v6 = L"NULL";
  if ( !v10 || !*v10 )
    v3 = qword_1C0029DF0;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           v3,
           2LL,
           v6,
           v5,
           0LL);
}
