/*
 * XREFs of sub_180109930 @ 0x180109930
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 *     sub_180109BD0 @ 0x180109BD0 (sub_180109BD0.c)
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 * Callees:
 *     sub_1800D0A00 @ 0x1800D0A00 (sub_1800D0A00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180109930(__int64 a1, __int64 a2)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  dwindex = *sub_1800D0A00(&v7, a2);
  CurrentThreadId = GetCurrentThreadId();
  v4 = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v7);
  if ( v4 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      681,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v4);
  return (unsigned int)v4;
}
