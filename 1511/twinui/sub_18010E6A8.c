/*
 * XREFs of sub_18010E6A8 @ 0x18010E6A8
 * Callers:
 *     sub_1801455AC @ 0x1801455AC (sub_1801455AC.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010E6A8(__int64 a1, int a2, int a3, int a4, LPCWSTR pszPath, char a6, char a7)
{
  const WCHAR *v7; // rsi
  __int64 v9; // rax
  _DWORD *v10; // rdi
  const WCHAR *v11; // rax
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  _QWORD v14[5]; // [rsp+48h] [rbp-81h] BYREF
  int v15; // [rsp+70h] [rbp-59h]
  int v16; // [rsp+74h] [rbp-55h]
  int *v17; // [rsp+78h] [rbp-51h]
  int v18; // [rsp+80h] [rbp-49h]
  int v19; // [rsp+84h] [rbp-45h]
  int *v20; // [rsp+88h] [rbp-41h]
  int v21; // [rsp+90h] [rbp-39h]
  int v22; // [rsp+94h] [rbp-35h]
  int *v23; // [rsp+98h] [rbp-31h]
  int v24; // [rsp+A0h] [rbp-29h]
  int v25; // [rsp+A4h] [rbp-25h]
  const WCHAR *v26[3]; // [rsp+A8h] [rbp-21h] BYREF
  int v27; // [rsp+C0h] [rbp-9h]
  int v28; // [rsp+C4h] [rbp-5h]
  char *v29; // [rsp+C8h] [rbp-1h]
  int v30; // [rsp+D0h] [rbp+7h]
  int v31; // [rsp+D4h] [rbp+Bh]
  int v32; // [rsp+120h] [rbp+57h] BYREF
  int v33; // [rsp+128h] [rbp+5Fh] BYREF
  int v34; // [rsp+130h] [rbp+67h] BYREF

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v7 = pszPath;
  sub_18010D330(a1);
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(_DWORD **)(v9 + 40);
  if ( *v10 > 5u && sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x400000000000LL) )
  {
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v25 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14[4] = &CurrentThreadId;
    v17 = &v32;
    v20 = &v33;
    v23 = &v34;
    v15 = 4;
    v18 = 4;
    v21 = 4;
    v24 = 4;
    v11 = sub_18004B48C(v7);
    sub_1800C7728(v26, v11);
    v28 = 0;
    v31 = 0;
    v29 = &a7;
    v26[2] = (const WCHAR *)&a6;
    v27 = 1;
    v30 = 4;
    v12 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v10,
      byte_180654C75,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v12,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  sub_1800AF01C(a1);
}
