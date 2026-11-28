/*
 * XREFs of Template_pppn @ 0x1C0017E6C
 * Callers:
 *     Etw_UcxEndpointRundown @ 0x1C0018F20 (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointCreate @ 0x1C00195FC (Etw_UcxEndpointCreate.c)
 *     Etw_UcxEndpointDelete @ 0x1C001964C (Etw_UcxEndpointDelete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 */

NTSTATUS Template_pppn(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-29h] BYREF
  va_list v5; // [rsp+40h] [rbp-19h]
  __int64 v6; // [rsp+48h] [rbp-11h]
  va_list v7; // [rsp+50h] [rbp-9h]
  __int64 v8; // [rsp+58h] [rbp-1h]
  __int64 v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  __int64 v11; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v13; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v15; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v17; // [rsp+D0h] [rbp+77h]
  __int64 v18; // [rsp+D8h] [rbp+7Fh]
  va_list va3; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v17 = va_arg(va3, _QWORD);
  v18 = va_arg(va3, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v5, va1);
  va_copy(v7, va2);
  v9 = v18;
  v6 = 8LL;
  v8 = 8LL;
  v10 = 7LL;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 4u, &UserData);
}
