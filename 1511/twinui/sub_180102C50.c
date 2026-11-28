/*
 * XREFs of sub_180102C50 @ 0x180102C50
 * Callers:
 *     sub_18009CB40 @ 0x18009CB40 (sub_18009CB40.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180234148 @ 0x180234148 (sub_180234148.c)
 *     sub_1803DD184 @ 0x1803DD184 (sub_1803DD184.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180102C50(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *i; // rbx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 104, (__int64)&lpCriticalSection);
  v2 = *(_QWORD ***)(a1 + 152);
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    sub_180234148(&v7, i + 3);
    v5 = v7;
    if ( *(_DWORD *)(v7 + 88) == 1 )
    {
      v6 = sub_1803DD184(a1 - 120, *(_QWORD *)(v7 + 8), 0LL);
      if ( v6 < 0 )
        sub_180145174(
          retaddr,
          867LL,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (unsigned int)v6);
    }
    if ( v8 )
      sub_18011F294(v8, v5);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
