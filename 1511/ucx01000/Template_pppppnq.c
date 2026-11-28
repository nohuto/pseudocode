/*
 * XREFs of Template_pppppnq @ 0x1C001713C
 * Callers:
 *     Etw_XrbComplete @ 0x1C00188A8 (Etw_XrbComplete.c)
 *     Etw_UrbComplete @ 0x1C0018B90 (Etw_UrbComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 */

NTSTATUS Template_pppppnq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-61h] BYREF
  va_list v5; // [rsp+40h] [rbp-51h]
  __int64 v6; // [rsp+48h] [rbp-49h]
  va_list v7; // [rsp+50h] [rbp-41h]
  __int64 v8; // [rsp+58h] [rbp-39h]
  va_list v9; // [rsp+60h] [rbp-31h]
  __int64 v10; // [rsp+68h] [rbp-29h]
  va_list v11; // [rsp+70h] [rbp-21h]
  __int64 v12; // [rsp+78h] [rbp-19h]
  __int64 v13; // [rsp+80h] [rbp-11h]
  int v14; // [rsp+88h] [rbp-9h]
  int v15; // [rsp+8Ch] [rbp-5h]
  va_list v16; // [rsp+90h] [rbp-1h]
  __int64 v17; // [rsp+98h] [rbp+7h]
  __int64 v18; // [rsp+D8h] [rbp+47h] BYREF
  va_list va; // [rsp+D8h] [rbp+47h]
  __int64 v20; // [rsp+E0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+4Fh]
  __int64 v22; // [rsp+E8h] [rbp+57h] BYREF
  va_list va2; // [rsp+E8h] [rbp+57h]
  __int64 v24; // [rsp+F0h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+F0h] [rbp+5Fh]
  __int64 v26; // [rsp+F8h] [rbp+67h] BYREF
  va_list va4; // [rsp+F8h] [rbp+67h]
  __int64 v28; // [rsp+100h] [rbp+6Fh]
  __int64 v29; // [rsp+108h] [rbp+77h]
  va_list va5; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  v28 = va_arg(va5, _QWORD);
  v29 = va_arg(va5, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v5, va1);
  va_copy(v7, va2);
  va_copy(v9, va3);
  v6 = 8LL;
  va_copy(v11, va4);
  v13 = v29;
  v14 = v28;
  va_copy(v16, va5);
  v8 = 8LL;
  v10 = 8LL;
  v12 = 8LL;
  v15 = 0;
  v17 = 4LL;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 7u, &UserData);
}
