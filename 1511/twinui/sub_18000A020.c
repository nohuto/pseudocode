/*
 * XREFs of sub_18000A020 @ 0x18000A020
 * Callers:
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 * Callees:
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000A020(__int64 a1)
{
  int v1; // ebp
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64); // rsi
  __int64 result; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(_DWORD *)(a1 + 40);
  if ( v1 == 7 )
  {
    v3 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 40) = 8;
    v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 88LL);
    if ( (char *)v4 == (char *)sub_18000D3C0 )
      sub_18000D3C0(v3);
    else
      v4(v3);
  }
  result = sub_1800AF43C();
  v6 = *(_DWORD **)(result + 8);
  if ( *v6 > 5u )
  {
    result = sub_18010E4F4(v6, 0x200000000000LL);
    if ( (_BYTE)result )
    {
      v13 = 0;
      v16 = 0;
      v11 = &v9;
      v8 = *(_DWORD *)(a1 + 40);
      v14 = &v8;
      v9 = v1;
      v12 = 4;
      v15 = 4;
      return sub_1800AEDB0(v7, &unk_18064ABA7, 0LL, 0LL, 4, v10);
    }
  }
  return result;
}
