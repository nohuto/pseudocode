/*
 * XREFs of sub_18011E120 @ 0x18011E120
 * Callers:
 *     sub_18000EB60 @ 0x18000EB60 (sub_18000EB60.c)
 *     sub_18000EC70 @ 0x18000EC70 (sub_18000EC70.c)
 *     sub_18011E0B0 @ 0x18011E0B0 (sub_18011E0B0.c)
 *     sub_180298D60 @ 0x180298D60 (sub_180298D60.c)
 *     sub_180299250 @ 0x180299250 (sub_180299250.c)
 *     sub_1802A66E0 @ 0x1802A66E0 (sub_1802A66E0.c)
 *     sub_1802A6790 @ 0x1802A6790 (sub_1802A6790.c)
 *     sub_1802A6DD0 @ 0x1802A6DD0 (sub_1802A6DD0.c)
 *     sub_1802A6E80 @ 0x1802A6E80 (sub_1802A6E80.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18011E120(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (int)dwmapi_145(*(unsigned int *)(a1 + 4), a1 + 8) < 0 )
    return 0LL;
  *(_BYTE *)a1 = 1;
  v11 = sub_18011E1C8(a2);
  v12 = dwmapi_141(v11, a3 | 0x2000000u, 0LL, 0LL, 0LL, 0LL, a8);
  if ( v12 < 0 )
    sub_180145174(
      retaddr,
      118LL,
      "shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
      (unsigned int)v12);
  v13 = *(_QWORD *)(a1 + 24);
  if ( !v13 )
    return 0LL;
  v15 = dwmapi_139(*(_QWORD *)(v13 + 24), 4194347LL);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    124,
    (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
    v15);
  return v16;
}
