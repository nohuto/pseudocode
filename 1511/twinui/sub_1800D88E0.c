/*
 * XREFs of sub_1800D88E0 @ 0x1800D88E0
 * Callers:
 *     sub_1800D8994 @ 0x1800D8994 (sub_1800D8994.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_1800D8728 @ 0x1800D8728 (sub_1800D8728.c)
 *     sub_1800D8870 @ 0x1800D8870 (sub_1800D8870.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180504D28 @ 0x180504D28 (sub_180504D28.c)
 */

__int64 __fastcall sub_1800D88E0(IUnknown *punkSite)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  bool v5; // zf
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = sub_1800D8728((__int64)punkSite, (__int64)v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 1209LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v2);
    return v3;
  }
  v11 = 0LL;
  sub_180008184(&v11);
  v4 = sub_180112338(v12, &v11);
  v3 = v4;
  if ( v4 < 0 )
  {
    v7 = 1213LL;
  }
  else
  {
    v4 = sub_1800D8870((__int64)punkSite, v11);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = HIDWORD(punkSite[22].__vftable) == 1;
      LODWORD(punkSite[22].__vftable) = 1;
      if ( v5 )
      {
        v8 = sub_180016D94(punkSite, 0);
        if ( v8 < 0 )
        {
          sub_180145174(retaddr, 1223LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
          v9 = sub_1800170A4((__int64)punkSite, 0LL, 0);
          if ( v9 < 0 )
            sub_180145174(retaddr, 1226LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
          v10 = sub_180504D28(punkSite, 0LL);
          if ( v10 < 0 )
            sub_180145174(
              retaddr,
              1227LL,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (unsigned int)v10);
        }
      }
      v3 = 0;
      goto LABEL_6;
    }
    v7 = 1214LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
LABEL_6:
  sub_180008184(&v11);
  return v3;
}
