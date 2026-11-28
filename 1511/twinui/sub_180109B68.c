/*
 * XREFs of sub_180109B68 @ 0x180109B68
 * Callers:
 *     sub_180109BD0 @ 0x180109BD0 (sub_180109BD0.c)
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180108C24 @ 0x180108C24 (sub_180108C24.c)
 *     sub_180109930 @ 0x180109930 (sub_180109930.c)
 *     sub_180109994 @ 0x180109994 (sub_180109994.c)
 *     sub_180109A7C @ 0x180109A7C (sub_180109A7C.c)
 *     sub_180147724 @ 0x180147724 (sub_180147724.c)
 *     sub_1802963B0 @ 0x1802963B0 (sub_1802963B0.c)
 *     sub_180296948 @ 0x180296948 (sub_180296948.c)
 */

__int64 __fastcall sub_180109B68(__int64 a1, int a2, __int16 a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // eax
  int v7; // ebx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  int v17; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int16 v19; // [rsp+40h] [rbp+18h] BYREF

  v19 = a3;
  if ( !a2 )
  {
    v6 = sub_180109994(a1);
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v17 = 470;
    goto LABEL_31;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = sub_180147724((PVOID)a1);
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v17 = 474;
    goto LABEL_31;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = sub_180109A7C(a1, 0);
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v17 = 478;
    goto LABEL_31;
  }
  v9 = v5 - 1;
  if ( !v9 )
  {
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 488), 0LL, 0, 0);
    if ( *(_QWORD *)(a1 + 136) && (v16 = sub_1800A12C8(a1 + 104, 1u), v7 = v16, v16 < 0) )
      sub_1800E45D0(
        (int)retaddr,
        640,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v16);
    else
      v7 = 0;
    if ( v7 >= 0 )
      return 0LL;
    v12 = v7;
    v17 = 482;
    goto LABEL_32;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v6 = sub_180296948();
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v17 = 502;
    goto LABEL_31;
  }
  v11 = (unsigned int)(v10 - 1);
  if ( (_DWORD)v11 )
  {
    if ( (_DWORD)v11 != 1 )
    {
      v7 = -2147418113;
      v17 = 510;
      v12 = -2147418113;
      goto LABEL_32;
    }
    v6 = sub_180109930(a1, v11);
    v7 = v6;
    if ( v6 >= 0 )
      return 0LL;
    v17 = 506;
LABEL_31:
    v12 = v6;
    goto LABEL_32;
  }
  v13 = sub_1802963B0(a1, &v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      492,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v13);
    return v14;
  }
  if ( !(_BYTE)v19 )
    return 0LL;
  v15 = sub_180108C24(a1, *(_DWORD *)(a1 + 320));
  v7 = v15;
  if ( v15 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    1254,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v15);
  v12 = v7;
  v17 = 496;
LABEL_32:
  sub_1800E45D0(
    (int)retaddr,
    v17,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v12);
  return (unsigned int)v7;
}
