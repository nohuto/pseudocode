/*
 * XREFs of sub_1803D6178 @ 0x1803D6178
 * Callers:
 *     sub_1803DBBA0 @ 0x1803DBBA0 (sub_1803DBBA0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 */

__int64 __fastcall sub_1803D6178(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  const WCHAR *v4; // r10
  __int64 *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)a1[3];
  v3 = a1[5];
  v4 = *(const WCHAR **)(*a1 + 168LL);
  if ( v2 )
    v2 = (_QWORD *)*v2;
  v5 = (__int64 *)a1[1];
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0LL;
  v10[3] = 0LL;
  v10[0] = v6;
  v10[2] = v3;
  v10[1] = v2;
  v7 = sub_18028E5D4(v4, a2, (__int64)v2, (__int64)v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0((int)retaddr, 254, (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp", v7);
    sub_1800E45D0(
      (int)retaddr,
      680,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v8);
  }
  return v8;
}
