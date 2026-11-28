/*
 * XREFs of WPP_SF_qqZZ @ 0x1C003D7D8
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqZZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 *v3; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  const wchar_t *v9; // r8
  __int64 *v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v13; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v15; // [rsp+C0h] [rbp+28h] BYREF
  va_list va1; // [rsp+C0h] [rbp+28h]
  unsigned __int16 *v17; // [rsp+C8h] [rbp+30h]
  unsigned __int16 *v18; // [rsp+D0h] [rbp+38h]
  va_list va2; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, unsigned __int16 *);
  v18 = va_arg(va2, unsigned __int16 *);
  v3 = (__int64 *)v18;
  v7 = 10LL;
  if ( v18 && *((_QWORD *)v18 + 1) )
    v8 = *v18;
  else
    v8 = 10LL;
  if ( !v18 || (v9 = (const wchar_t *)*((_QWORD *)v18 + 1)) == 0LL )
    v9 = L"NULL";
  if ( !v18 || !*v18 )
    v3 = qword_1C0029DF0;
  v10 = (__int64 *)v17;
  if ( !v17 )
    goto LABEL_15;
  if ( *((_QWORD *)v17 + 1) )
    v7 = *v17;
  v11 = (const wchar_t *)*((_QWORD *)v17 + 1);
  if ( !v11 )
LABEL_15:
    v11 = L"NULL";
  if ( !v17 || !*v17 )
    v10 = qword_1C0029DF0;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           v10,
           2LL,
           v11,
           v7,
           v3,
           2LL,
           v9,
           v8,
           0LL);
}
