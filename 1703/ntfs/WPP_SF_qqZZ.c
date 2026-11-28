/*
 * XREFs of WPP_SF_qqZZ @ 0x1C003F40C
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqZZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  const wchar_t *v3; // r9
  __int64 v7; // r10
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r8
  const wchar_t *v10; // rcx
  __int64 v11; // r11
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
  v3 = v18;
  if ( v18 )
    v7 = *v18;
  else
    v7 = 8LL;
  v8 = L"NULL";
  if ( v18 )
    v9 = (const wchar_t *)*((_QWORD *)v18 + 1);
  else
    v9 = L"NULL";
  v10 = v17;
  if ( !v18 )
    v3 = L"\b";
  if ( v17 )
    v11 = *v17;
  else
    v11 = 8LL;
  if ( v17 )
    v8 = (const wchar_t *)*((_QWORD *)v17 + 1);
  else
    v10 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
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
           v8,
           v11,
           v3,
           2LL,
           v9,
           v7,
           0LL);
}
