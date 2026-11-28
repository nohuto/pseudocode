/*
 * XREFs of sub_1804EB020 @ 0x1804EB020
 * Callers:
 *     sub_1804E9CB0 @ 0x1804E9CB0 (sub_1804E9CB0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1804EB020(__int64 a1, const WCHAR *a2, unsigned __int8 a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rdi
  int v8; // r10d
  const GUID *v9; // rax
  int v10; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+6Ch] [rbp+13h]
  const WCHAR *v16[3]; // [rsp+70h] [rbp+17h] BYREF
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]

  sub_18010D330(a1);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x400000000000LL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(v16, a2);
    v18 = 0;
    v16[2] = (const WCHAR *)&v10;
    v10 = a3;
    v17 = v8;
    v9 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v7,
      byte_180652280,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v9,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  }
  sub_1800AF01C(a1);
}
