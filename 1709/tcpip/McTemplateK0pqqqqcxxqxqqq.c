/*
 * XREFs of McTemplateK0pqqqqcxxqxqqq @ 0x1C0138E28
 * Callers:
 *     CubicAckCallback @ 0x1C004EB30 (CubicAckCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pqqqqcxxqxqqq(
        REGHANDLE *a1,
        _DWORD a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        ...)
{
  _BYTE v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  char *v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  char *v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  char *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  char *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  char *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  char *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  char *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  char *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  va_list v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  va_list v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+148h] [rbp+48h] BYREF
  __int64 v43; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  va_list va1; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va1, a14);
  va_start(va, a14);
  v43 = va_arg(va1, _QWORD);
  v42 = a4;
  v17 = 8LL;
  v16 = &v42;
  v19 = 4LL;
  v18 = &a5;
  v21 = 4LL;
  v20 = &a6;
  v22 = &a7;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v30 = &a11;
  v32 = &a12;
  v34 = &a13;
  v36 = &a14;
  va_copy(v38, va);
  va_copy(v40, va1);
  v23 = 4LL;
  v25 = 4LL;
  v27 = 1LL;
  v29 = 8LL;
  v31 = 8LL;
  v33 = 4LL;
  v35 = 8LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  return McGenEventWriteKM(a1, &TCP_CUBIC_DATA_TRANSFER_CUM_ACK, a3, 0xEu, (_EVENT_DATA_DESCRIPTOR *)v15);
}
