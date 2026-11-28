/*
 * XREFs of WPP_SF_qZ @ 0x1C003C164
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  int v5; // r9d
  const wchar_t *v6; // r8
  const wchar_t *v7; // rdx
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  unsigned __int16 *v11; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, unsigned __int16 *);
  if ( v11 )
    v5 = *v11;
  else
    v5 = 8;
  if ( v11 )
    v6 = (const wchar_t *)*((_QWORD *)v11 + 1);
  else
    v6 = L"NULL";
  v7 = L"\b";
  if ( v11 )
    v7 = v11;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           v7,
           2LL,
           v6,
           v5,
           0LL);
}
