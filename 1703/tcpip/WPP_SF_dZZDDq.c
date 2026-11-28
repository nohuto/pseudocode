/*
 * XREFs of WPP_SF_dZZDDq @ 0x1C0157778
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0155A50 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZZDDq(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  const wchar_t *v6; // rdx
  __int64 v8; // r9
  const wchar_t *v9; // r8
  const wchar_t *v10; // r10
  const wchar_t *v11; // rcx
  __int64 v12; // r11
  int v14; // [rsp+D8h] [rbp+20h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+38h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]
  __int64 v17; // [rsp+F8h] [rbp+40h] BYREF
  va_list va1; // [rsp+F8h] [rbp+40h]
  va_list va2; // [rsp+100h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v14 = a4;
  v6 = a6;
  if ( a6 )
    v8 = *a6;
  else
    v8 = 8LL;
  v9 = L"NULL";
  if ( a6 )
    v10 = (const wchar_t *)*((_QWORD *)a6 + 1);
  else
    v10 = L"NULL";
  v11 = a5;
  if ( !a6 )
    v6 = L"\b";
  if ( a5 )
    v12 = *a5;
  else
    v12 = 8LL;
  if ( a5 )
    v9 = (const wchar_t *)*((_QWORD *)a5 + 1);
  else
    v11 = L"\b";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
           44LL,
           &v14,
           4LL,
           v11,
           2LL,
           v9,
           v12,
           v6,
           2LL,
           v10,
           v8,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           8LL,
           0LL);
}
