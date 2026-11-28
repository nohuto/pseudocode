/*
 * XREFs of sub_18010BA10 @ 0x18010BA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004160C @ 0x18004160C (sub_18004160C.c)
 *     sub_180047A50 @ 0x180047A50 (sub_180047A50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18010BA10(__int64 a1, __int64 a2, int a3)
{
  int v4; // r8d
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 144) != 2 || !sub_18004160C(a3) && v4 != 13 )
    return 0LL;
  v6 = sub_180047A50(v5 - 32);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 250, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v6);
  return v7;
}
