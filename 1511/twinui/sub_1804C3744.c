/*
 * XREFs of sub_1804C3744 @ 0x1804C3744
 * Callers:
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D1484 @ 0x1805D1484 (sub_1805D1484.c)
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 *     sub_1805D4774 @ 0x1805D4774 (sub_1805D4774.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C3744(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v5; // r12
  char v6; // r15
  int v7; // r13d
  char v8; // di
  bool v9; // r14
  char v11; // [rsp+30h] [rbp-38h]

  v6 = (a2 & 2) != 0;
  v7 = a4;
  v8 = (a2 & 1) != 0 ? a3 : 0;
  v9 = (a2 & 8) != 0;
  LOBYTE(a4) = (a2 & 4) != 0;
  v11 = a3 & -v6;
  LOBYTE(a3) = v6;
  LOBYTE(a2) = a2 & 1;
  v5 = a2;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, bool, char, char))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2,
    a3,
    a4,
    v9,
    v8,
    v11);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(
           a1,
           v7 & (unsigned int)-(v5 != 0),
           a5 & (unsigned int)-(v5 != 0),
           v7 & (unsigned int)-(v6 != 0));
}
