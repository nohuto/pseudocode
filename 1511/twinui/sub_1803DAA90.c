/*
 * XREFs of sub_1803DAA90 @ 0x1803DAA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D8D20 @ 0x1803D8D20 (sub_1803D8D20.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 */

__int64 __fastcall sub_1803DAA90(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v7 = 0LL;
  sub_1800C6098(a1 + 128, (__int64)&lpCriticalSection);
  v3 = sub_1803DBD74(a1 - 96, &v10, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v5 = sub_1803D8D20(*(_QWORD *)(v7 + 64), *(_QWORD *)(v7 + 32));
    v4 = v5;
    if ( v5 >= 0 )
      v4 = 0;
    else
      sub_1800E45D0(
        (int)retaddr,
        794,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v5);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      792,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v3);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v7 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v7 + 1));
  return v4;
}
