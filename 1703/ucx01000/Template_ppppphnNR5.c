/*
 * XREFs of Template_ppppphnNR5 @ 0x1C0018120
 * Callers:
 *     Etw_BulkTransferXrbDispatch @ 0x1C0019914 (Etw_BulkTransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C0019A7C (Etw_IsochTransferUrbDispatch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 */

NTSTATUS Template_ppppphnNR5(__int64 a1, __int64 a2, const GUID *a3, ...)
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
  va_list v13; // [rsp+80h] [rbp-41h]
  __int64 v14; // [rsp+88h] [rbp-39h]
  __int64 v15; // [rsp+90h] [rbp-31h]
  __int64 v16; // [rsp+98h] [rbp-29h]
  __int64 v17; // [rsp+A0h] [rbp-21h]
  int v18; // [rsp+A8h] [rbp-19h]
  int v19; // [rsp+ACh] [rbp-15h]
  __int64 v20; // [rsp+F8h] [rbp+37h] BYREF
  va_list va; // [rsp+F8h] [rbp+37h]
  __int64 v22; // [rsp+100h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+3Fh]
  __int64 v24; // [rsp+108h] [rbp+47h] BYREF
  va_list va2; // [rsp+108h] [rbp+47h]
  __int64 v26; // [rsp+110h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+4Fh]
  __int64 v28; // [rsp+118h] [rbp+57h] BYREF
  va_list va4; // [rsp+118h] [rbp+57h]
  __int64 v30; // [rsp+120h] [rbp+5Fh] BYREF
  va_list va5; // [rsp+120h] [rbp+5Fh]
  __int64 v32; // [rsp+128h] [rbp+67h]
  __int64 v33; // [rsp+130h] [rbp+6Fh]
  __int64 v34; // [rsp+138h] [rbp+77h]
  __int64 v35; // [rsp+140h] [rbp+7Fh]
  va_list va6; // [rsp+148h] [rbp+87h] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v28 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v30 = va_arg(va6, _QWORD);
  v32 = va_arg(va6, _QWORD);
  v33 = va_arg(va6, _QWORD);
  v34 = va_arg(va6, _QWORD);
  v35 = va_arg(va6, _QWORD);
  va_copy((va_list)UserData.Ptr, va);
  *(_QWORD *)&UserData.Size = 8LL;
  va_copy(v5, va1);
  v6 = 8LL;
  va_copy(v7, va2);
  va_copy(v9, va3);
  va_copy(v11, va4);
  va_copy(v13, va5);
  v15 = v33;
  v17 = v35;
  v8 = 8LL;
  v10 = 8LL;
  v12 = 8LL;
  v14 = 2LL;
  v18 = 12 * (unsigned __int16)v30;
  v16 = 140LL;
  v19 = 0;
  return EtwWrite(
           Microsoft_Windows_USB_UCXHandle,
           &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER,
           a3,
           8u,
           &UserData);
}
