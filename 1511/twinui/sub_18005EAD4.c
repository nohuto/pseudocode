/*
 * XREFs of sub_18005EAD4 @ 0x18005EAD4
 * Callers:
 *     sub_18005D03C @ 0x18005D03C (sub_18005D03C.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005EAD4(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax

  sub_180076228();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 200) = &off_180657F20;
  *(_QWORD *)v3 = off_1805EDE50;
  *(_QWORD *)(v3 + 200) = off_1805EDE20;
  *(_DWORD *)(v3 + 212) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805EE0E0;
  *(_QWORD *)(a1 + 200) = off_1805EE370;
  result = a1;
  *(_DWORD *)(a1 + 256) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  return result;
}
