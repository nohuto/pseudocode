/*
 * XREFs of sub_1803D6E90 @ 0x1803D6E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D6E90(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v9 = 0LL;
  sub_1800C6098(a1 + 128, (__int64)&lpCriticalSection);
  v5 = sub_1803DBD74(a1 - 96, &v12, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v7 = sub_1803DAFF4(a1 - 96, v9, a3, 0LL, -2LL);
    v6 = v7;
    if ( v7 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        692,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      690,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v9 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v9 + 1));
  return v6;
}
