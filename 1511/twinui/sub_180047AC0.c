/*
 * XREFs of sub_180047AC0 @ 0x180047AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4118 @ 0x1800D4118 (sub_1800D4118.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180047AC0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_5;
  }
  v3 = sub_1800D4118(a1 + 72, a2, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
  if ( v3 < 0 )
LABEL_5:
    sub_1800E45D0(
      retaddr,
      348LL,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (unsigned int)v3);
  return (unsigned int)v3;
}
