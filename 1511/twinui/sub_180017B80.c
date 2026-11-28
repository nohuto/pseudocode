/*
 * XREFs of sub_180017B80 @ 0x180017B80
 * Callers:
 *     sub_180045B7C @ 0x180045B7C (sub_180045B7C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017B80(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180601838;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180609050;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180007414((_QWORD *)(a1 + 16));
  result = a1;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
