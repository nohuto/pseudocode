/*
 * XREFs of sub_18000AFA0 @ 0x18000AFA0
 * Callers:
 *     sub_1800439D0 @ 0x1800439D0 (sub_1800439D0.c)
 * Callees:
 *     sub_180009640 @ 0x180009640 (sub_180009640.c)
 *     sub_180049194 @ 0x180049194 (sub_180049194.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000AFA0(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ebp
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  __int64 v14; // [rsp+68h] [rbp-30h]
  int *v15; // [rsp+70h] [rbp-28h]
  __int64 v16; // [rsp+78h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 112);
  v3 = *(_DWORD *)(a1 + 56);
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL);
  if ( v4 == sub_180009640 )
    sub_180009640(v1);
  else
    v4(*(_QWORD *)(a1 + 112));
  v5 = *(_DWORD *)(a1 + 56);
  switch ( v5 )
  {
    case 9:
      *(_DWORD *)(a1 + 56) = 10;
      break;
    case 14:
      *(_DWORD *)(a1 + 56) = 7;
      break;
    case 11:
    case 17:
      *(_DWORD *)(a1 + 56) = 0;
      break;
  }
  v6 = sub_1800AF43C();
  if ( (unsigned __int8)sub_1800C8618(v6) )
  {
    sub_1800AF43C();
    sub_180049194();
  }
  v7 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(v7, 0x200000000000LL) )
  {
    v11 = v3;
    v13 = &v11;
    v10 = *(_DWORD *)(a1 + 56);
    v15 = &v10;
    v14 = 4LL;
    v16 = 4LL;
    sub_1800AEDB0(v8, &unk_18064A9B6, 0LL, 0LL, 4, v12);
  }
  return 0LL;
}
