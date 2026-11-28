/*
 * XREFs of sub_1803D88E0 @ 0x1803D88E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803DBC40 @ 0x1803DBC40 (sub_1803DBC40.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803D88E0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v9 = 0LL;
  sub_1800C6098(a1 + 112, (__int64)&lpCriticalSection);
  v4 = sub_1803DBC40(a1 - 112, a2, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_180006C98(&v9, (__int64 *)(v7 + 8));
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9);
    v5 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      806,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  sub_180008184(&v9);
  if ( *((_QWORD *)&v7 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v7 + 1));
  return v5;
}
