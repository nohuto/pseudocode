/*
 * XREFs of sub_1802893F4 @ 0x1802893F4
 * Callers:
 *     sub_18028717C @ 0x18028717C (sub_18028717C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1802893F4(__int64 a1, int a2, int a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rdi
  const GUID *v8; // rax
  int v9; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  int *v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+78h] [rbp+1Fh]
  int v18; // [rsp+7Ch] [rbp+23h]
  int *v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]

  sub_18010D330(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x400000000000LL) )
  {
    v15 = 0;
    v18 = 0;
    v21 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v16 = &v9;
    v19 = &v10;
    v14 = 4;
    v9 = a2;
    v17 = 4;
    v10 = a3;
    v20 = 4;
    v8 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v7,
      byte_18064225D,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  }
  sub_1800AF01C(a1);
}
