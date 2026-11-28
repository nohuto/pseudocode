/*
 * XREFs of WPP_SF_qZD @ 0x1C0154734
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qZD(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v3; // r9d
  const wchar_t *v4; // r8
  const wchar_t *v5; // rdx
  __int64 v7; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  unsigned __int16 *v9; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, unsigned __int16 *);
  if ( v9 )
    v3 = *v9;
  else
    v3 = 8;
  if ( v9 )
    v4 = (const wchar_t *)*((_QWORD *)v9 + 1);
  else
    v4 = L"NULL";
  v5 = L"\b";
  if ( v9 )
    v5 = v9;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_05d420fd04ca35590663a35803650cde_Traceguids,
           19LL,
           (__int64 *)va,
           8LL,
           v5,
           2LL,
           v4,
           v3,
           va1,
           4LL,
           0LL);
}
