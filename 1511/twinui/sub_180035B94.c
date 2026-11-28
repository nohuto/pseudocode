/*
 * XREFs of sub_180035B94 @ 0x180035B94
 * Callers:
 *     sub_180034EC4 @ 0x180034EC4 (sub_180034EC4.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035B94(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 result; // rax

  sub_180076228();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 200) = &off_180658348;
  *(_QWORD *)v3 = off_1805FB058;
  *(_QWORD *)(v3 + 200) = off_1805FB018;
  *(_DWORD *)(v3 + 212) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805FAD48;
  *(_QWORD *)(a1 + 200) = off_1805FAFD8;
  result = a1;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 412) = 0;
  *(_DWORD *)(a1 + 592) = 0;
  *(_DWORD *)(a1 + 596) = 0;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 760) = 0LL;
  return result;
}
