/*
 * XREFs of sub_1803D7520 @ 0x1803D7520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803DBCB8 @ 0x1803DBCB8 (sub_1803DBCB8.c)
 */

__int64 __fastcall sub_1803D7520(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_1800C6098(a1 + 128, (__int64)&lpCriticalSection);
  v6 = sub_1803DBCB8(a1 - 96, a2, &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a3 = *(_QWORD *)(v9 + 32);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v7 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      754,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v9 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v9 + 1));
  return v7;
}
