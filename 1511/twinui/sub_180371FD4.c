/*
 * XREFs of sub_180371FD4 @ 0x180371FD4
 * Callers:
 *     sub_18036C250 @ 0x18036C250 (sub_18036C250.c)
 *     sub_180371CFC @ 0x180371CFC (sub_180371CFC.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036FBE8 @ 0x18036FBE8 (sub_18036FBE8.c)
 *     sub_180370094 @ 0x180370094 (sub_180370094.c)
 *     sub_1803734E0 @ 0x1803734E0 (sub_1803734E0.c)
 *     sub_180374580 @ 0x180374580 (sub_180374580.c)
 */

__int64 __fastcall sub_180371FD4(__int64 *a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A6C0, a2);
  v4 = sub_180370094(a1, a2);
  v5 = *a1;
  v6 = v4;
  v12 = 0LL;
  v7 = v4 + 536;
  v8 = (*(__int64 (__fastcall **)(__int64 *))(v5 + 160))(a1);
  sub_18036FBE8((__int64)&v12, v7, v6 - v7 + v8, v6 - v7 + v8, (__int64)&v12);
  v10 = v12;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180374580(v9, (unsigned int)&unk_18065B6C0, a2, 0, *(_QWORD *)(v6 + 528), v12);
  if ( *(_QWORD *)(v6 + 528) != v10 )
  {
    *(_QWORD *)(v6 + 528) = v10;
    sub_1803734E0();
  }
  return 0LL;
}
