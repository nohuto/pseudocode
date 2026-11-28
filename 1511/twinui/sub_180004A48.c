/*
 * XREFs of sub_180004A48 @ 0x180004A48
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180004A48(__int64 a1, int a2, int a3)
{
  __int64 v4; // rax
  _DWORD *v5; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v7; // rax
  DWORD v9; // [rsp+30h] [rbp-29h] BYREF
  char v10[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *v11; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  int *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  int *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  int v20; // [rsp+C8h] [rbp+6Fh] BYREF
  int v21; // [rsp+D0h] [rbp+77h] BYREF

  v21 = a3;
  v20 = a2;
  sub_18010D330();
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD **)(v4 + 40);
  if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v4 + 40), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v9 = CurrentThreadId;
    v11 = &v9;
    v14 = &v20;
    v17 = &v21;
    v12 = 4;
    v15 = 4;
    v18 = 4;
    v7 = sub_18014A484(a1);
    sub_1800AEDB0(v5, &unk_180654D00, *(_QWORD *)(a1 + 48) + 8LL, v7, 5, v10);
  }
  return sub_1800AF01C(a1);
}
