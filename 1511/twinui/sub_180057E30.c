/*
 * XREFs of sub_180057E30 @ 0x180057E30
 * Callers:
 *     sub_180057BBC @ 0x180057BBC (sub_180057BBC.c)
 *     sub_1801E992C @ 0x1801E992C (sub_1801E992C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180057E30(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112954(a1);
  sub_1800968B0(a1 + 48);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_18060EC08;
  *(_QWORD *)(a1 + 32) = off_18060EC58;
  *(_QWORD *)(a1 + 40) = off_18060EC38;
  *(_QWORD *)(a1 + 48) = off_18060EB80;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)a1 = off_18060EC08;
  *(_QWORD *)(a1 + 32) = off_18060EBE8;
  *(_QWORD *)(a1 + 40) = off_18060EBC8;
  *(_QWORD *)(a1 + 48) = off_18060EB80;
  return a1;
}
