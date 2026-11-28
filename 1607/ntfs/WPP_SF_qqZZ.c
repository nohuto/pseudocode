/*
 * XREFs of WPP_SF_qqZZ @ 0x1C003C454
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqZZ(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  int v6; // r9d
  const wchar_t *v7; // rdx
  const wchar_t *v8; // r11
  const wchar_t *v9; // rbx
  const wchar_t *v10; // r8
  int v11; // ecx
  __int64 v13; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v15; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  unsigned __int16 *v17; // [rsp+D8h] [rbp+30h]
  unsigned __int16 *v18; // [rsp+E0h] [rbp+38h]
  va_list va2; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, unsigned __int16 *);
  v18 = va_arg(va2, unsigned __int16 *);
  if ( v18 )
    v6 = *v18;
  else
    v6 = 8;
  v7 = L"NULL";
  if ( v18 )
    v8 = (const wchar_t *)*((_QWORD *)v18 + 1);
  else
    v8 = L"NULL";
  v9 = L"\b";
  v10 = L"\b";
  if ( v18 )
    v10 = v18;
  if ( v17 )
    v11 = *v17;
  else
    v11 = 8;
  if ( v17 )
  {
    v7 = (const wchar_t *)*((_QWORD *)v17 + 1);
    v9 = v17;
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, const wchar_t *, __int64, const wchar_t *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           v9,
           2LL,
           v7,
           v11,
           v10,
           2LL,
           v8,
           v6,
           0LL);
}
