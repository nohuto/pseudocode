/*
 * XREFs of sub_1803D8780 @ 0x1803D8780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 *     sub_1803DBC40 @ 0x1803DBC40 (sub_1803DBC40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D8780(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0LL;
  sub_1800C6098(a1 + 112, (__int64)&lpCriticalSection);
  v6 = sub_1803DBC40(a1 - 112, a2, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v8 = *a3 - 0x4426C79655BA4179LL;
    if ( *a3 == 0x4426C79655BA4179LL )
      v8 = a3[1] - 0x575B26E93947F081LL;
    if ( !v8 )
      sub_1803DB8F8(a1 - 112, *(_QWORD *)(v10 + 32));
    v7 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      826,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v10 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v10 + 1));
  return v7;
}
