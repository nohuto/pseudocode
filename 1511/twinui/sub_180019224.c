/*
 * XREFs of sub_180019224 @ 0x180019224
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180019BD4 @ 0x180019BD4 (sub_180019BD4.c)
 *     sub_180019C54 @ 0x180019C54 (sub_180019C54.c)
 *     sub_180019D54 @ 0x180019D54 (sub_180019D54.c)
 *     sub_18001AE90 @ 0x18001AE90 (sub_18001AE90.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_18001B300 @ 0x18001B300 (sub_18001B300.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180019224(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rsi
  __int64 *v9; // rax
  __int64 v10; // rbp
  __int64 (__fastcall *v11)(__int64, __int64); // rsi
  int v12; // eax
  __int64 v14[2]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v15[320]; // [rsp+30h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  sub_180019C54(a1 + 96, v15);
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  if ( (unsigned __int8)sub_18001B300(v6) && a3 == 2 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 112LL);
    if ( (char *)v8 == (char *)sub_18001B050 )
      v9 = (__int64 *)sub_18001B050(a2, v14);
    else
      v9 = (__int64 *)v8(a2, v14);
    v10 = *v9;
    v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL);
    if ( v11 == sub_18001AE90 )
      v12 = sub_18001AE90(v7, v10);
    else
      v12 = v11(v7, v10);
    if ( v12 < 0 )
      sub_180145174(retaddr, 402LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v12);
    sub_180008184(v14);
  }
  sub_180008184((__int64 *)(a1 + 40));
  sub_1801309C8(a1 + 32);
  *(_BYTE *)(a1 + 88) = 0;
  sub_180019D54(v15, a3);
  return sub_180019BD4(v15);
}
