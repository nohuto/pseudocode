/*
 * XREFs of sub_1803DB8F8 @ 0x1803DB8F8
 * Callers:
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 *     sub_1803D6328 @ 0x1803D6328 (sub_1803D6328.c)
 *     sub_1803D6410 @ 0x1803D6410 (sub_1803D6410.c)
 *     sub_1803D7290 @ 0x1803D7290 (sub_1803D7290.c)
 *     sub_1803D8780 @ 0x1803D8780 (sub_1803D8780.c)
 *     sub_1803D9050 @ 0x1803D9050 (sub_1803D9050.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1801E2CB4 @ 0x1801E2CB4 (sub_1801E2CB4.c)
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_1803D4140 @ 0x1803D4140 (sub_1803D4140.c)
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 *     sub_1803DC410 @ 0x1803DC410 (sub_1803DC410.c)
 *     sub_1803DE3D4 @ 0x1803DE3D4 (sub_1803DE3D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DB8F8(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // r11
  _QWORD *i; // rbx
  __int64 v6; // r10
  unsigned int v7; // ebx
  LPCRITICAL_SECTION v8; // rcx
  __int64 *v9; // rbx
  int v10; // eax
  __int128 v12; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+68h] [rbp+28h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v15 = a2;
  v12 = 0LL;
  sub_1800C6098(a1 + 224, (__int64)&lpCriticalSection);
  v3 = (_QWORD *)(a1 + 272);
  v4 = sub_1803DC410(a1 + 272, &v15);
  for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 288) + 16 * v4);
        i != (_QWORD *)*sub_180236810((_QWORD *)(a1 + 272), &v16, v4);
        i = (_QWORD *)*i )
  {
    if ( v6 == i[2] )
      goto LABEL_6;
  }
  i = (_QWORD *)*v3;
LABEL_6:
  if ( i == (_QWORD *)*v3 )
  {
    v7 = -2147023728;
    sub_1800E45D0(
      (int)retaddr,
      1248,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    sub_1801E2CB4(&v12, i + 3);
    sub_1803DE3D4(a1 + 272, &v16, i);
    v8 = lpCriticalSection;
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v9 = (__int64 *)v12;
    sub_1803D4140((__int64)v8, (_QWORD *)(v12 + 32));
    v10 = sub_1803DB6C0(a1, v9);
    v7 = v10;
    if ( v10 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        1253,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v10);
  }
  if ( *((_QWORD *)&v12 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v12 + 1));
  return v7;
}
