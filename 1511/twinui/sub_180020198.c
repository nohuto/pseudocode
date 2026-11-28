/*
 * XREFs of sub_180020198 @ 0x180020198
 * Callers:
 *     sub_180020130 @ 0x180020130 (sub_180020130.c)
 * Callees:
 *     sub_180020300 @ 0x180020300 (sub_180020300.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020198(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180048AE4(&v9);
  v4 = **a1;
  if ( (char *)v4 == (char *)sub_180020300 )
    v5 = sub_180020300(a1, &unk_1805EED70, &v9);
  else
    v5 = v4(a1, &unk_1805EED70, &v9);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800E45D0(
      retaddr,
      102LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (unsigned int)v5);
  else
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v9);
  sub_180048AE4(&v9);
  return v6;
}
