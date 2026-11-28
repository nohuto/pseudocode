/*
 * XREFs of Template_phzr1jhzr4hzr6 @ 0x1C00295CC
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS Template_phzr1jhzr4hzr6(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-81h] BYREF
  int v5; // [rsp+58h] [rbp-59h]
  int v6; // [rsp+5Ch] [rbp-55h]
  __int64 v7; // [rsp+60h] [rbp-51h]
  __int64 v8; // [rsp+68h] [rbp-49h]
  va_list v9; // [rsp+70h] [rbp-41h]
  __int64 v10; // [rsp+78h] [rbp-39h]
  __int64 v11; // [rsp+80h] [rbp-31h]
  int v12; // [rsp+88h] [rbp-29h]
  int v13; // [rsp+8Ch] [rbp-25h]
  va_list v14; // [rsp+90h] [rbp-21h]
  __int64 v15; // [rsp+98h] [rbp-19h]
  __int64 v16; // [rsp+A0h] [rbp-11h]
  int v17; // [rsp+A8h] [rbp-9h]
  int v18; // [rsp+ACh] [rbp-5h]
  __int64 v19; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v21; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v23; // [rsp+108h] [rbp+57h]
  __int64 v24; // [rsp+110h] [rbp+5Fh]
  __int64 v25; // [rsp+118h] [rbp+67h] BYREF
  va_list va2; // [rsp+118h] [rbp+67h]
  __int64 v27; // [rsp+120h] [rbp+6Fh]
  __int64 v28; // [rsp+128h] [rbp+77h] BYREF
  va_list va3; // [rsp+128h] [rbp+77h]
  __int64 v30; // [rsp+130h] [rbp+7Fh]
  va_list va4; // [rsp+138h] [rbp+87h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v28 = va_arg(va4, _QWORD);
  v30 = va_arg(va4, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[3] = 2LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v23;
  UserData[1] = 8LL;
  v5 = 2 * (unsigned __int16)v21;
  v7 = v24;
  va_copy(v9, va2);
  v11 = v27;
  v6 = 0;
  v12 = 2 * (unsigned __int16)v25;
  va_copy(v14, va3);
  v16 = v30;
  v8 = 16LL;
  v17 = 2 * (unsigned __int16)v28;
  v10 = 2LL;
  v13 = 0;
  v15 = 2LL;
  v18 = 0;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
