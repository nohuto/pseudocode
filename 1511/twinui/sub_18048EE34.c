/*
 * XREFs of sub_18048EE34 @ 0x18048EE34
 * Callers:
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18048EE34(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  const GUID *v13; // rax
  __int64 v14; // rdx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  __int64 v16; // [rsp+40h] [rbp-71h] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+80h] [rbp-31h]
  int v22; // [rsp+84h] [rbp-2Dh]
  __int64 *v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+94h] [rbp-1Dh]
  __int64 *v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  __int64 *v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B4h] [rbp+3h]
  char *v32; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+C0h] [rbp+Fh]
  int v34; // [rsp+C4h] [rbp+13h]
  char *v35; // [rsp+C8h] [rbp+17h]
  int v36; // [rsp+D0h] [rbp+1Fh]
  int v37; // [rsp+D4h] [rbp+23h]

  sub_1800A37C4(a1);
  v11 = *(_QWORD *)(a1 + 48);
  v12 = *(_DWORD **)(v11 + 40);
  if ( *v12 > 5u && sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x200000000000LL) )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v23 = &v18;
    v26 = &v16;
    v29 = &v17;
    v32 = &a5;
    v35 = &a6;
    v21 = 4;
    v18 = a2;
    v24 = 8;
    v16 = a3;
    v27 = 8;
    v17 = a4;
    v30 = 8;
    v33 = 4;
    v36 = 4;
    v13 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v12,
      byte_18064F433,
      (const GUID *)(v14 + *(_QWORD *)(a1 + 48)),
      v13,
      v14,
      (PEVENT_DATA_DESCRIPTOR)v19);
  }
  sub_1800A36A0(a1, v10);
}
