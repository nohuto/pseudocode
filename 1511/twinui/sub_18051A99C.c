/*
 * XREFs of sub_18051A99C @ 0x18051A99C
 * Callers:
 *     sub_180519F80 @ 0x180519F80 (sub_180519F80.c)
 * Callees:
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18051A99C(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  _DWORD *v6; // rdi
  const GUID *v7; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v11; // [rsp+68h] [rbp+Fh]
  int v12; // [rsp+6Ch] [rbp+13h]
  int *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  int *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF
  int v20; // [rsp+D0h] [rbp+77h] BYREF

  v20 = a3;
  v19 = a2;
  sub_1800A37C4(a1);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD **)(v5 + 40);
  if ( *v6 > 5u && sub_18010E4F4(*(_QWORD *)(v5 + 40), 0x200000000000LL) )
  {
    v12 = 0;
    v15 = 0;
    v18 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v13 = &v19;
    v16 = &v20;
    v11 = 4;
    v14 = 4;
    v17 = 4;
    v7 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v6,
      byte_1806550D8,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  sub_1800A36A0(a1, v4);
}
