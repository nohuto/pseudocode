/*
 * XREFs of sub_18054F8F8 @ 0x18054F8F8
 * Callers:
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18054F870 @ 0x18054F870 (sub_18054F870.c)
 */

char __fastcall sub_18054F8F8(__int64 a1, int a2, const WCHAR *a3, int a4, __int64 *a5, __int64 *a6, char a7)
{
  _QWORD *v8; // rax
  __int64 v9; // r10
  int v10; // r11d
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-51h] BYREF
  int *v15; // [rsp+68h] [rbp-31h]
  int v16; // [rsp+70h] [rbp-29h]
  int v17; // [rsp+74h] [rbp-25h]
  const WCHAR *v18[3]; // [rsp+78h] [rbp-21h] BYREF
  int v19; // [rsp+90h] [rbp-9h]
  int v20; // [rsp+94h] [rbp-5h]
  __int64 *v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A4h] [rbp+Bh]
  __int64 *v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+B0h] [rbp+17h]
  int v26; // [rsp+B4h] [rbp+1Bh]
  char *v27; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C4h] [rbp+2Bh]
  int v30; // [rsp+F0h] [rbp+57h] BYREF
  int v31; // [rsp+100h] [rbp+67h] BYREF

  v31 = a4;
  v30 = a2;
  v8 = sub_18054F870();
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = sub_18010E4F4(v8[1], 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v17 = 0;
      v15 = &v30;
      v16 = 4;
      sub_1800C7728(v18, a3);
      v20 = 0;
      v18[2] = (const WCHAR *)&v31;
      v19 = v10;
      if ( a5 )
        v13 = *a5;
      else
        v13 = 0LL;
      v23 = 0;
      v21 = &v13;
      v22 = 8;
      if ( a6 )
        v12 = *a6;
      else
        v12 = 0LL;
      v26 = 0;
      v29 = 0;
      v24 = &v12;
      v27 = &a7;
      v25 = 8;
      v28 = 1;
      LOBYTE(v8) = sub_1800AEDB0(v9, byte_18065697F, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return (char)v8;
}
