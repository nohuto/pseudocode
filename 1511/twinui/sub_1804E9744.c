/*
 * XREFs of sub_1804E9744 @ 0x1804E9744
 * Callers:
 *     sub_18001CD20 @ 0x18001CD20 (sub_18001CD20.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804E9418 @ 0x1804E9418 (sub_1804E9418.c)
 *     sub_1804E9498 @ 0x1804E9498 (sub_1804E9498.c)
 *     sub_1804E959C @ 0x1804E959C (sub_1804E959C.c)
 */

__int64 __fastcall sub_1804E9744(__int64 a1, __int64 a2, int a3, volatile signed __int32 *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile signed __int32 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  volatile signed __int32 *v17; // [rsp+80h] [rbp+20h] BYREF
  int v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = a3;
  v17 = 0LL;
  sub_18008C238(&v17);
  v7 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 112), &v17);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v14 = a2;
    sub_180007414(&v14);
    v13 = a4;
    sub_180006B9C(&v13);
    v9 = sub_1804E9498((__int64)v15, &v14, &v18, &v13, &v17);
    v8 = sub_1804E9418(v11, v10, *(_DWORD *)(a1 + 160), v9);
    sub_1804E959C((__int64)v15);
    if ( v8 < 0 )
      sub_1800E45D0(
        (int)retaddr,
        190,
        (int)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        v8);
    sub_1800B27BC(&v13);
    sub_180008184(&v14);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      176,
      (int)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v7);
  }
  sub_18008C238(&v17);
  return (unsigned int)v8;
}
