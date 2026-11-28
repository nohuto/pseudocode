/*
 * XREFs of WPP_SF_qDqZ @ 0x1C003CB94
 * Callers:
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qDqZ(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // r8d
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v10; // [rsp+B0h] [rbp+28h] BYREF
  va_list va1; // [rsp+B0h] [rbp+28h]
  __int64 v12; // [rsp+B8h] [rbp+30h] BYREF
  va_list va2; // [rsp+B8h] [rbp+30h]
  unsigned __int16 *v14; // [rsp+C0h] [rbp+38h]
  va_list va3; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  v14 = va_arg(va3, unsigned __int16 *);
  if ( v14 )
    v4 = *v14;
  else
    v4 = 8;
  if ( v14 )
    v5 = (const wchar_t *)*((_QWORD *)v14 + 1);
  else
    v5 = L"NULL";
  v6 = L"\b";
  if ( v14 )
    v6 = v14;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0795b80c28d43db5190e822cdb272327_Traceguids,
           14LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2,
           8LL,
           v6,
           2LL,
           v5,
           v4,
           0LL);
}
