/*
 * XREFs of sub_18031B6AC @ 0x18031B6AC
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309330 @ 0x180309330 (sub_180309330.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 */

__int64 __fastcall sub_18031B6AC(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rsi
  __int64 v6; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a3) = 1;
  sub_1803199B4(a1, 0x10u, a3);
  v5 = *(_QWORD *)(a1 + 288);
  if ( v5 && !*(_BYTE *)(a1 + 504) )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 40LL))(*(_QWORD *)(a1 + 288), 18LL);
  if ( sub_18030546C(a1) )
  {
    v6 = sub_18030546C(a1);
    sub_180309330(v6 + 192, (__int64)&v8);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 16 * (v3 + 20)) + 344LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 16 * (v3 + 20)) + 424LL) = 0;
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 368LL))(*(_QWORD *)(a1 + 240));
}
