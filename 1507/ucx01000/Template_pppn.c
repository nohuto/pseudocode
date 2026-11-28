/*
 * XREFs of Template_pppn @ 0x1C0016F7C
 * Callers:
 *     Etw_UcxEndpointRundown @ 0x1C0017FFC (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointCreate @ 0x1C00186C8 (Etw_UcxEndpointCreate.c)
 *     Etw_UcxEndpointDelete @ 0x1C0018710 (Etw_UcxEndpointDelete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 */

NTSTATUS Template_pppn(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  __int64 v15; // [rsp+B8h] [rbp+38h] BYREF
  va_list va2; // [rsp+B8h] [rbp+38h]
  __int64 v17; // [rsp+C0h] [rbp+40h]
  __int64 v18; // [rsp+C8h] [rbp+48h]
  va_list va3; // [rsp+D0h] [rbp+50h] BYREF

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
