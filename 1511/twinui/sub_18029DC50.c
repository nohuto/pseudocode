/*
 * XREFs of sub_18029DC50 @ 0x18029DC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001026C @ 0x18001026C (sub_18001026C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18029D26C @ 0x18029D26C (sub_18029D26C.c)
 */

__int64 __fastcall sub_18029DC50(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
    v1 = a1 + 8;
  else
    v1 = 0LL;
  v2 = sub_18001026C(a1 + 272, v1, *(_QWORD *)(a1 + 104));
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_18029D26C();
    return 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      712,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v2);
    return v3;
  }
}
