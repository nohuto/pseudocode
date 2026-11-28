/*
 * XREFs of sub_18043402C @ 0x18043402C
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180438830 @ 0x180438830 (sub_180438830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043402C(IUnknown *punkSite, int (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // r9d
  int v8; // edx
  __int64 v9; // r8
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  if ( !punkSite[39].__vftable )
  {
    v6 = -2147418113;
    v7 = -2147418113;
    v8 = 223;
    goto LABEL_9;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, IUnknown_vtbl *, _QWORD))(*(_QWORD *)a3 + 56LL))(
         a3,
         punkSite[39].__vftable,
         0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 219;
LABEL_9:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v7);
    return v6;
  }
  IUnknown_SetSite((IUnknown *)punkSite[38].__vftable, punkSite);
  v13 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    sub_180008184(&v12);
    if ( (**a2)(a2, &xmmword_1806C95E0, &v12) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 136LL))(v12, &v13);
  }
  (*((void (__fastcall **)(IUnknown_vtbl *, _QWORD, __int64))punkSite[38].QueryInterface + 13))(
    punkSite[38].__vftable,
    0LL,
    v13);
  LOBYTE(v9) = 1;
  sub_180438830(punkSite, &punkSite[41], v9);
  sub_180008184(&v12);
  return 0LL;
}
