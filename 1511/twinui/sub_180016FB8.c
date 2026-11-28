/*
 * XREFs of sub_180016FB8 @ 0x180016FB8
 * Callers:
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017720 @ 0x180017720 (sub_180017720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_18001B370 @ 0x18001B370 (sub_18001B370.c)
 *     sub_1800D8728 @ 0x1800D8728 (sub_1800D8728.c)
 *     sub_1800D8870 @ 0x1800D8870 (sub_1800D8870.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180504D28 @ 0x180504D28 (sub_180504D28.c)
 */

__int64 __fastcall sub_180016FB8(IUnknown *punkSite)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  void (__fastcall *v5)(IUnknown_vtbl *, __int64); // rsi
  int v6; // eax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = sub_1800D8728(punkSite, v12);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 1244LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v2);
    return v3;
  }
  v11 = 0LL;
  sub_180008184(&v11);
  v4 = sub_180112338(v12, &v11);
  v3 = v4;
  if ( v4 < 0 )
  {
    v8 = 1246LL;
  }
  else
  {
    v4 = sub_1800D8870(punkSite, v11);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = (void (__fastcall *)(IUnknown_vtbl *, __int64))*((_QWORD *)punkSite[31].QueryInterface + 6);
      if ( (char *)v5 == (char *)sub_18001B370 )
        sub_18001B370(punkSite[31].__vftable, 17LL);
      else
        v5(punkSite[31].__vftable, 17LL);
      v6 = sub_180016D94(punkSite, 1u);
      if ( v6 < 0 )
      {
        sub_180145174(retaddr, 1252LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v6);
        v9 = sub_1800170A4(punkSite, 0LL, 1LL);
        if ( v9 < 0 )
          sub_180145174(retaddr, 1255LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
        v10 = sub_180504D28(punkSite, 0LL);
        if ( v10 < 0 )
          sub_180145174(retaddr, 1256LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v10);
      }
      v3 = 0;
      goto LABEL_8;
    }
    v8 = 1247LL;
  }
  sub_1800E45D0(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
LABEL_8:
  sub_180008184(&v11);
  return v3;
}
