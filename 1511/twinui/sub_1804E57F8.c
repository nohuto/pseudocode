/*
 * XREFs of sub_1804E57F8 @ 0x1804E57F8
 * Callers:
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_18001F228 @ 0x18001F228 (sub_18001F228.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 */

__int64 __fastcall sub_1804E57F8(_QWORD *a1, int a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 2
    && (v3 = a1[1]) != 0
    && !*(_DWORD *)(*a1 + 24 * v3 - 16)
    && (v4 = sub_1804E5DE8(a1, v3 - 1), v5 = v4, v4 < 0) )
  {
    sub_1800E45D0((int)retaddr, 64, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v4);
    return v5;
  }
  else
  {
    v7 = sub_18001F228((__int64)a1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 68, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v7);
      return v8;
    }
  }
}
