/*
 * XREFs of sub_1803D9140 @ 0x1803D9140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 *     sub_1803DBD74 @ 0x1803DBD74 (sub_1803DBD74.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D9140(__int64 a1, __int64 a2)
{
  LPVOID v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rbx
  int v11; // eax
  __int128 v13; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v3 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v3) )
  {
    sub_1800CB590();
    sub_1803DA980(v4, L"Showing experience", v16);
  }
  v13 = 0LL;
  sub_1800C6098(a1 + 128, (__int64)&lpCriticalSection);
  v5 = a1 - 96;
  v6 = sub_1803DBD74(a1 - 96, &v16, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 767;
LABEL_7:
    sub_1800E45D0(
      (int)retaddr,
      v9,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
    goto LABEL_12;
  }
  v10 = v13;
  if ( !*(_BYTE *)(v13 + 81) )
  {
    v7 = -2147418113;
    v8 = -2147418113;
    v9 = 768;
    goto LABEL_7;
  }
  if ( *(int *)(v13 + 84) < 2 )
  {
    *(_DWORD *)(v13 + 84) = 1;
LABEL_11:
    v7 = 0;
LABEL_12:
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v13 + 84) == 3 )
    goto LABEL_11;
  *(_DWORD *)(v13 + 84) = 3;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  v11 = sub_1803DDF80(v5, v10);
  v7 = v11;
  if ( v11 >= 0 )
    v7 = 0;
  else
    sub_1800E45D0(
      (int)retaddr,
      782,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v11);
LABEL_19:
  if ( *((_QWORD *)&v13 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v13 + 1));
  return v7;
}
