/*
 * XREFs of sub_180139A9C @ 0x180139A9C
 * Callers:
 *     sub_1801399AC @ 0x1801399AC (sub_1801399AC.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180139A9C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180616438;
  *(_QWORD *)(a1 + 32) = off_180616460;
  *(_QWORD *)(a1 + 40) = off_1806163B0;
  *(_DWORD *)(a1 + 84) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180616438;
  *(_QWORD *)(a1 + 32) = off_1806163D0;
  *(_QWORD *)(a1 + 40) = off_1806163B0;
  return a1;
}
