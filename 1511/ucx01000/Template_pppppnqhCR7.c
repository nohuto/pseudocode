/*
 * XREFs of Template_pppppnqhCR7 @ 0x1C0017200
 * Callers:
 *     Etw_XrbComplete @ 0x1C00188A8 (Etw_XrbComplete.c)
 *     Etw_UrbComplete @ 0x1C0018B90 (Etw_UrbComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 */

NTSTATUS Template_pppppnqhCR7(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-91h] BYREF
  va_list v5; // [rsp+40h] [rbp-81h]
  __int64 v6; // [rsp+48h] [rbp-79h]
  va_list v7; // [rsp+50h] [rbp-71h]
  __int64 v8; // [rsp+58h] [rbp-69h]
  va_list v9; // [rsp+60h] [rbp-61h]
  __int64 v10; // [rsp+68h] [rbp-59h]
  va_list v11; // [rsp+70h] [rbp-51h]
  __int64 v12; // [rsp+78h] [rbp-49h]
  __int64 v13; // [rsp+80h] [rbp-41h]
  int v14; // [rsp+88h] [rbp-39h]
  int v15; // [rsp+8Ch] [rbp-35h]
  va_list v16; // [rsp+90h] [rbp-31h]
  __int64 v17; // [rsp+98h] [rbp-29h]
  va_list v18; // [rsp+A0h] [rbp-21h]
  __int64 v19; // [rsp+A8h] [rbp-19h]
  __int64 v20; // [rsp+B0h] [rbp-11h]
  int v21; // [rsp+B8h] [rbp-9h]
  int v22; // [rsp+BCh] [rbp-5h]
  __int64 v23; // [rsp+F8h] [rbp+37h] BYREF
  va_list va; // [rsp+F8h] [rbp+37h]
  __int64 v25; // [rsp+100h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+3Fh]
  __int64 v27; // [rsp+108h] [rbp+47h] BYREF
  va_list va2; // [rsp+108h] [rbp+47h]
  __int64 v29; // [rsp+110h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+4Fh]
  __int64 v31; // [rsp+118h] [rbp+57h] BYREF
  va_list va4; // [rsp+118h] [rbp+57h]
  __int64 v33; // [rsp+120h] [rbp+5Fh]
  __int64 v34; // [rsp+128h] [rbp+67h]
  __int64 v35; // [rsp+130h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+130h] [rbp+6Fh]
  __int64 v37; // [rsp+138h] [rbp+77h] BYREF
  va_list va6; // [rsp+138h] [rbp+77h]
  __int64 v39; // [rsp+140h] [rbp+7Fh]
  va_list va7; // [rsp+148h] [rbp+87h] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v31 = va_arg(va5, _QWORD);
  v33 = va_arg(va5, _QWORD);
  v34 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v35 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v37 = va_arg(va7, _QWORD);
  v39 = va_arg(va7, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v5, va1);
  va_copy(v7, va2);
  va_copy(v9, va3);
  v6 = 8LL;
  va_copy(v11, va4);
  v13 = v34;
  v14 = v33;
  va_copy(v16, va5);
  va_copy(v18, va6);
  v20 = v39;
  v21 = (unsigned __int16)v37;
  v8 = 8LL;
  v10 = 8LL;
  v12 = 8LL;
  v15 = 0;
  v17 = 4LL;
  v19 = 2LL;
  v22 = 0;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 9u, &UserData);
}
