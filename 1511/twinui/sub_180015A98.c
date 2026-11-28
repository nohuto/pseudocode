/*
 * XREFs of sub_180015A98 @ 0x180015A98
 * Callers:
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180504020 @ 0x180504020 (sub_180504020.c)
 *     sub_180504460 @ 0x180504460 (sub_180504460.c)
 *     sub_180505BB4 @ 0x180505BB4 (sub_180505BB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_18004B21C @ 0x18004B21C (sub_18004B21C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D81B0 @ 0x1800D81B0 (sub_1800D81B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015A98(IUnknown *punkSite, __int64 a2, unsigned int a3, _BYTE *a4)
{
  unsigned int v5; // esi
  __int64 (__fastcall *v8)(__int64, int); // rdi
  unsigned int v9; // eax
  int v10; // ecx
  void (__fastcall *v11)(IUnknown_vtbl *, void **); // rdi
  int v12; // eax
  int v13; // eax
  unsigned __int32 v14; // ebx
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rdi
  int v16; // eax
  HRESULT v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // eax
  __int64 v24[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (a3 & 4) == 0
    && (unsigned __int8)sub_18004B21C()
    && ((v8 = (__int64 (__fastcall *)(__int64, int))*((_QWORD *)punkSite[24].QueryInterface + 10), v8 != sub_180012E00)
      ? (v9 = v8((__int64)punkSite[24].__vftable, 1))
      : (v9 = sub_180012E00((__int64)punkSite[24].__vftable, 1)),
        v9 > 1) )
  {
    ppvOut = 0LL;
    sub_1800CA7D0(&ppvOut);
    v18 = IUnknown_QueryService((IUnknown *)punkSite[1].__vftable, &stru_1805F48C0, &stru_1805F48C0, &ppvOut);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(void *, __int64, IUnknown_vtbl *))(*(_QWORD *)ppvOut + 56LL))(
              ppvOut,
              a2,
              punkSite[24].__vftable);
      v14 = v18;
      if ( v18 >= 0 )
      {
        if ( a4 )
          *a4 = 1;
        sub_1800CA7D0(&ppvOut);
        return 0LL;
      }
      v19 = 2189LL;
    }
    else
    {
      v19 = 2188LL;
    }
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v18);
    sub_1800CA7D0(&ppvOut);
  }
  else
  {
    if ( !(unsigned int)sub_18013CE34() )
    {
      if ( (unsigned __int8)sub_180141B5C(
                              v10,
                              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                              (unsigned int)L"CoordinateStartAppLaunch",
                              1,
                              (__int64)&unk_1807606DC) )
      {
        LODWORD(ppvOut) = 0;
        v11 = (void (__fastcall *)(IUnknown_vtbl *, void **))*((_QWORD *)punkSite[46].QueryInterface + 5);
        if ( (char *)v11 == (char *)sub_1800D81B0 )
          sub_1800D81B0(punkSite[46].__vftable, &ppvOut);
        else
          v11(punkSite[46].__vftable, &ppvOut);
        v12 = sub_180049EC0((IUnknown *)punkSite[1].__vftable);
        if ( v12 < 0 )
          sub_180145174(retaddr, 2492LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v12);
        if ( (_DWORD)ppvOut )
          v5 |= 8u;
      }
      v24[0] = 0LL;
      sub_180008184(v24);
      v13 = sub_180015C40(punkSite);
      v14 = v13;
      if ( v13 < 0 )
      {
        v21 = 2213LL;
      }
      else
      {
        v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24[0] + 40LL);
        if ( v15 == sub_1800409D0 )
          v16 = sub_1800409D0(v24[0], a2, v5);
        else
          v16 = v15(v24[0], a2, v5);
        v14 = v16;
        if ( v16 < 0 )
        {
          v22 = (unsigned int)v16;
          v21 = 2214LL;
LABEL_41:
          sub_1800E45D0(retaddr, v21, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v22);
          sub_180008184(v24);
          return v14;
        }
        v13 = sub_180015F2C(punkSite, v24[0]);
        v14 = v13;
        if ( v13 >= 0 )
        {
          sub_180008184(v24);
          return 0LL;
        }
        v21 = 2215LL;
      }
      v22 = (unsigned int)v13;
      goto LABEL_41;
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v23 = sub_180015C40(punkSite);
    v14 = v23;
    if ( v23 >= 0 )
    {
      v23 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, v5);
      v14 = v23;
      if ( v23 >= 0 )
      {
        v23 = sub_180015F2C(punkSite, ppvOut);
        v14 = v23;
        if ( v23 >= 0 )
        {
          sub_180008184((__int64 *)&ppvOut);
          return 0LL;
        }
        v20 = 2224LL;
      }
      else
      {
        v20 = 2223LL;
      }
    }
    else
    {
      v20 = 2222LL;
    }
    sub_1800E45D0(retaddr, v20, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v23);
    sub_180008184((__int64 *)&ppvOut);
  }
  return v14;
}
