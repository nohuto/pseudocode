/*
 * XREFs of sub_180036A4C @ 0x180036A4C
 * Callers:
 *     sub_180035190 @ 0x180035190 (sub_180035190.c)
 * Callees:
 *     sub_1800FDF30 @ 0x1800FDF30 (sub_1800FDF30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180036A4C(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax

  sub_1800FDF30();
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = off_1805FB5D0;
  *(_DWORD *)(v3 + 212) = 1;
  *(_QWORD *)(v3 + 200) = off_1805FB5A8;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805FB2E8;
  *(_QWORD *)(a1 + 200) = off_1805FB580;
  result = a1;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 760) = 0LL;
  *(_BYTE *)(a1 + 768) = 1;
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_QWORD *)(a1 + 784) = 0LL;
  *(_QWORD *)(a1 + 792) = 0LL;
  return result;
}
