/*
 * XREFs of sub_1803D6B7C @ 0x1803D6B7C
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D6C4C @ 0x1803D6C4C (sub_1803D6C4C.c)
 *     sub_1803D8288 @ 0x1803D8288 (sub_1803D8288.c)
 *     sub_1803D82B4 @ 0x1803D82B4 (sub_1803D82B4.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 */

__int64 __fastcall sub_1803D6B7C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // esi
  __int64 v6; // r9
  __int64 v7; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+20h] BYREF

  v2 = sub_1803D6C4C();
  v3 = 0;
  v4 = v2;
  if ( v2 >= 0 )
  {
    sub_1803D8390(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, &SRWLock);
    v6 = *(_QWORD *)(a1 + 112);
    if ( v6 )
    {
      if ( *(_QWORD *)(v6 + 56) != a1 )
      {
        v9 = a1;
        sub_1803D8288(&v9);
        v9 = *(_QWORD *)(v7 + 56);
        *(_QWORD *)(v7 + 56) = a1;
        sub_1803D82B4(&v9);
      }
    }
    else
    {
      v3 = -2147418113;
      sub_1800E45D0(
        (int)retaddr,
        1744,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147418113);
    }
    ReleaseSRWLockExclusive(SRWLock);
    return v3;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1742,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
    return v4;
  }
}
