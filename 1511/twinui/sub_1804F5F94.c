/*
 * XREFs of sub_1804F5F94 @ 0x1804F5F94
 * Callers:
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1804F5F94(__int64 a1, const WCHAR *a2, int a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rdi
  int v7; // r10d
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  const WCHAR *v14[3]; // [rsp+70h] [rbp+17h] BYREF
  int v15; // [rsp+88h] [rbp+2Fh]
  int v16; // [rsp+8Ch] [rbp+33h]
  int v17; // [rsp+D0h] [rbp+77h] BYREF

  v17 = a3;
  sub_18010D330(a1);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD **)(v5 + 40);
  if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x400000000000LL) )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    sub_1800C7728(v14, a2);
    v16 = 0;
    v14[2] = (const WCHAR *)&v17;
    v15 = v7;
    v8 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v6,
      byte_180652778,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  sub_1800AF01C(a1);
}
