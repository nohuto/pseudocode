/*
 * XREFs of sub_1802A2480 @ 0x1802A2480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A1A0C @ 0x1802A1A0C (sub_1802A1A0C.c)
 *     sub_1802A27E8 @ 0x1802A27E8 (sub_1802A27E8.c)
 */

__int64 __fastcall sub_1802A2480(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !sub_1802A1A0C(*(_DWORD *)(a1 + 216)) )
    return 0LL;
  LOBYTE(v1) = 1;
  v3 = sub_1802A27E8(v2 - 88, v1);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 807, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v3);
  return v4;
}
