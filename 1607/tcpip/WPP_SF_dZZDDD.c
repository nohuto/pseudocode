/*
 * XREFs of WPP_SF_dZZDDD @ 0x1C0155328
 * Callers:
 *     UQoSQueryPolicyByNameInternal @ 0x1C0154C68 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZZDDD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6, ...)
{
  int v6; // r8d
  int v7; // r10d
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r11
  const wchar_t *v10; // rbx
  const wchar_t *v11; // r9
  int v13; // [rsp+D8h] [rbp+20h] BYREF
  __int64 v14; // [rsp+F0h] [rbp+38h] BYREF
  va_list va; // [rsp+F0h] [rbp+38h]
  __int64 v16; // [rsp+F8h] [rbp+40h] BYREF
  va_list va1; // [rsp+F8h] [rbp+40h]
  va_list va2; // [rsp+100h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v13 = a4;
  v6 = 8;
  if ( a6 )
    v7 = *a6;
  else
    v7 = 8;
  v8 = L"NULL";
  if ( a6 )
    v9 = (const wchar_t *)*((_QWORD *)a6 + 1);
  else
    v9 = L"NULL";
  v10 = L"\b";
  v11 = L"\b";
  if ( a6 )
    v11 = a6;
  if ( a5 )
  {
    v6 = *a5;
    v8 = (const wchar_t *)*((_QWORD *)a5 + 1);
    v10 = a5;
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, _QWORD, const wchar_t *, __int64, const wchar_t *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
           51LL,
           &v13,
           4LL,
           v10,
           2LL,
           v8,
           v6,
           v11,
           2LL,
           v9,
           v7,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           4LL,
           0LL);
}
