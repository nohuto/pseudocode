/*
 * XREFs of sub_1800C347C @ 0x1800C347C
 * Callers:
 *     sub_1800FD4C8 @ 0x1800FD4C8 (sub_1800FD4C8.c)
 * Callees:
 *     sub_18009F0C8 @ 0x18009F0C8 (sub_18009F0C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C347C(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_18009F0C8((RTL_SRWLOCK *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180617778;
  *(_QWORD *)(a1 + 136) = off_180617758;
  *(_QWORD *)(a1 + 144) = off_180617738;
  *(_DWORD *)(a1 + 156) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180602070;
  *(_QWORD *)(a1 + 136) = off_180602228;
  *(_QWORD *)(a1 + 144) = off_180602248;
  result = a1;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  return result;
}
