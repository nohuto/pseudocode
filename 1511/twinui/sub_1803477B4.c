/*
 * XREFs of sub_1803477B4 @ 0x1803477B4
 * Callers:
 *     sub_180343160 @ 0x180343160 (sub_180343160.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180345E28 @ 0x180345E28 (sub_180345E28.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 */

__int64 __fastcall sub_1803477B4(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v6 = sub_18030A2A8(a2);
  v7 = *(_QWORD *)(a1 + 24);
  v8 = v6;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 240LL))(v7, &v13);
  if ( (int)sub_180344EAC(a1, a2, (__int64)&v17) < 0 || (int)sub_1802F45F4(&v13, v9, &v17, &v18) < 0 )
    sub_1801E312C((__int64)&v13);
  LOBYTE(v10) = a3;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 104LL))(v8, v10, (unsigned int)(v14 - 1));
  sub_1801E312C((__int64)&v13);
  return v11;
}
