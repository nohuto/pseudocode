/*
 * XREFs of sub_1803DC48C @ 0x1803DC48C
 * Callers:
 *     sub_1803D6088 @ 0x1803D6088 (sub_1803D6088.c)
 *     sub_1803D9050 @ 0x1803D9050 (sub_1803D9050.c)
 *     sub_1803DB6C0 @ 0x1803DB6C0 (sub_1803DB6C0.c)
 *     sub_1803DCAB0 @ 0x1803DCAB0 (sub_1803DCAB0.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D33F0 @ 0x1803D33F0 (sub_1803D33F0.c)
 *     sub_1803D4608 @ 0x1803D4608 (sub_1803D4608.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DC48C(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  APTTYPE v5; // ecx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = a3;
  v13 = a1;
  v10[1] = -2LL;
  v10[0] = 0LL;
  LODWORD(v15) = *(_DWORD *)(a2 + 40);
  sub_180008184(v10);
  v11[0] = a2 + 32;
  v11[1] = &v14;
  v11[2] = &v15;
  v6 = sub_1803D4608(v5, v4, v10, (__int64)v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1567;
LABEL_5:
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    goto LABEL_6;
  }
  v15 = v10[0];
  v6 = sub_1803D33F0(*(PVOID *)(a2 + 64), (__int64)&v13, (__int64)&v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1568;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184(v10);
  return v7;
}
