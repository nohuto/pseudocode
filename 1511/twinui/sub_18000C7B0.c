/*
 * XREFs of sub_18000C7B0 @ 0x18000C7B0
 * Callers:
 *     sub_18000D220 @ 0x18000D220 (sub_18000D220.c)
 * Callees:
 *     sub_18000C69C @ 0x18000C69C (sub_18000C69C.c)
 *     sub_1800A6F70 @ 0x1800A6F70 (sub_1800A6F70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000C7B0(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v11 = sub_18000C69C(a1, (__int64)a2);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 1951LL;
  }
  else
  {
    v11 = sub_1800A6F70(a1, *a2, a3, a4, a5, a6, a7);
    v12 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v14 = 1954LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v11);
  return v12;
}
