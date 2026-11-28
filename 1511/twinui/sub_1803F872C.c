/*
 * XREFs of sub_1803F872C @ 0x1803F872C
 * Callers:
 *     sub_1803F8688 @ 0x1803F8688 (sub_1803F8688.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F872C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180683018;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_180683050;
  *(_QWORD *)(a1 + 16) = &off_180683048;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
