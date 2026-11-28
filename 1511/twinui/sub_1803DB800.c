/*
 * XREFs of sub_1803DB800 @ 0x1803DB800
 * Callers:
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D4140 @ 0x1803D4140 (sub_1803D4140.c)
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 *     sub_1803DBBB4 @ 0x1803DBBB4 (sub_1803DBBB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DB800(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LPCRITICAL_SECTION v6; // rcx
  __int64 *v7; // rbx
  int v8; // eax
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_1800C6098(a1 + 224, (__int64)&lpCriticalSection);
  v4 = sub_1803DBBB4(a1, a2, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = lpCriticalSection;
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v7 = (__int64 *)v10;
    sub_1803D4140((__int64)v6, (_QWORD *)(v10 + 32));
    v8 = sub_1803DB6C0(a1, v7);
    v5 = v8;
    if ( v8 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        1264,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1261,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v10 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v10 + 1));
  return v5;
}
