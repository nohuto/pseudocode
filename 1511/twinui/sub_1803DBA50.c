/*
 * XREFs of sub_1803DBA50 @ 0x1803DBA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0580 @ 0x1800B0580 (sub_1800B0580.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803DBA50(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v3 = (_QWORD *)a1[4];
  v4 = a1[6];
  v5 = *(_QWORD *)(a1[1] + 168LL);
  if ( v3 )
    v3 = (_QWORD *)*v3;
  v6 = (__int64 *)a1[2];
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = sub_1800B0580(v7, (__int64)v3, v4, v5, v2, 0, 0LL);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      630,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  return v9;
}
