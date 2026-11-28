/*
 * XREFs of WPP_SF_qqqqq_HEX_DDDD @ 0x1C003DE04
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qqqqq_HEX_DDDD(__int64 a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t **v3; // rdx
  __int64 v5; // r8
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+108h] [rbp+20h] BYREF
  va_list va; // [rsp+108h] [rbp+20h]
  __int64 v10; // [rsp+110h] [rbp+28h] BYREF
  va_list va1; // [rsp+110h] [rbp+28h]
  __int64 v12; // [rsp+118h] [rbp+30h] BYREF
  va_list va2; // [rsp+118h] [rbp+30h]
  __int64 v14; // [rsp+120h] [rbp+38h] BYREF
  va_list va3; // [rsp+120h] [rbp+38h]
  __int64 v16; // [rsp+128h] [rbp+40h] BYREF
  va_list va4; // [rsp+128h] [rbp+40h]
  const wchar_t **v18; // [rsp+130h] [rbp+48h]
  __int64 v19; // [rsp+138h] [rbp+50h] BYREF
  va_list va5; // [rsp+138h] [rbp+50h]
  __int64 v21; // [rsp+140h] [rbp+58h] BYREF
  va_list va6; // [rsp+140h] [rbp+58h]
  __int64 v23; // [rsp+148h] [rbp+60h] BYREF
  va_list va7; // [rsp+148h] [rbp+60h]
  va_list va8; // [rsp+150h] [rbp+68h] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD);
  v18 = va_arg(va5, const wchar_t **);
  va_copy(va6, va5);
  v19 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v21 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v23 = va_arg(va8, _QWORD);
  v3 = v18;
  if ( !v18 || !v18[1] || (v5 = *(unsigned __int16 *)v18, !*(_WORD *)v18) )
    v5 = 10LL;
  if ( !v18 || (v6 = v18[1]) == 0LL || !*(_WORD *)v18 )
    v6 = L"NULL";
  if ( !v18 || !*(_WORD *)v18 )
    v3 = (const wchar_t **)&unk_1C00620E4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t **, __int64, const wchar_t *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_85eb73f82bee3975bd305ac8bbf2241f_Traceguids,
           10LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           8LL,
           (__int64 *)va3,
           8LL,
           (__int64 *)va4,
           8LL,
           v3,
           2LL,
           v6,
           v5,
           (__int64 *)va5,
           4LL,
           (__int64 *)va6,
           4LL,
           (__int64 *)va7,
           4LL,
           va8,
           4LL,
           0LL);
}
