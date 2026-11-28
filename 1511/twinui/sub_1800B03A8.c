/*
 * XREFs of sub_1800B03A8 @ 0x1800B03A8
 * Callers:
 *     sub_1800B02E0 @ 0x1800B02E0 (sub_1800B02E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B03A8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (**a1)(a1, &unk_1805EF988, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 33LL;
LABEL_6:
    sub_1800E45D0(
      retaddr,
      v7,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v4);
    goto LABEL_3;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
         v9,
         0LL,
         0LL,
         0LL,
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 34LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_180008184(&v9);
  return v5;
}
