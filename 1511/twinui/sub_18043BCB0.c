/*
 * XREFs of sub_18043BCB0 @ 0x18043BCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B448 @ 0x18004B448 (sub_18004B448.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043950C @ 0x18043950C (sub_18043950C.c)
 *     sub_18043BAE4 @ 0x18043BAE4 (sub_18043BAE4.c)
 *     sub_18044D328 @ 0x18044D328 (sub_18044D328.c)
 *     sub_18044D3E0 @ 0x18044D3E0 (sub_18044D3E0.c)
 *     sub_18044E850 @ 0x18044E850 (sub_18044E850.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18043BCB0(
        __int64 a1,
        __int64 a2,
        HWND a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IUnknown **a7)
{
  int v10; // eax
  int v11; // ebx
  int v12; // edx
  int v13; // r9d
  UINT v14; // eax
  IUnknown **v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  int v20; // eax
  int v21; // edx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  v25[1] = -2LL;
  *a7 = 0LL;
  v10 = sub_18004B448(a1 + 88, -3LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 96), v14, 1u, 0LL);
    sub_1800CF278((__int64 *)(a1 + 200), a2);
    if ( *(_QWORD *)(a1 + 208) != a6 )
    {
      v23 = a6;
      sub_180007414(&v23);
      v23 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(a1 + 208) = a6;
      sub_1800CE624(&v23);
    }
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    GetWindowRect(a3, &Rect);
    MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
    *(tagRECT *)(a1 + 104) = Rect;
    v15 = (IUnknown **)(a1 + 312);
    sub_180008184((__int64 *)(a1 + 312));
    *(_QWORD *)(a1 + 312) = 0LL;
    sub_18044D3E0(&v23);
    if ( !v23 )
    {
      v11 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        29,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        -2147024882);
      v16 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        sub_18044E850(v16);
      }
LABEL_13:
      v13 = v11;
      v12 = 89;
      goto LABEL_4;
    }
    v11 = sub_18044D328(v23, &xmmword_180600CF0, a1 + 312);
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      sub_18044E850(v17);
    }
    if ( v11 < 0 )
      goto LABEL_13;
    v10 = IUnknown_SetSite(*v15, (IUnknown *)(a1 - 24));
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 90;
      goto LABEL_3;
    }
    v10 = ((__int64 (__fastcall *)(IUnknown *, tagRECT *, HWND))(*v15)->__vftable[1].QueryInterface)(*v15, &Rect, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 91;
      goto LABEL_3;
    }
    v25[0] = 0LL;
    v18 = sub_18043950C(v15, v25);
    v11 = v18;
    if ( v18 < 0 )
    {
      v19 = 93;
LABEL_22:
      sub_1800E45D0(
        (int)retaddr,
        v19,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v18);
LABEL_34:
      sub_180008184(v25);
      return (unsigned int)v11;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v25[0] + 32LL))(v25[0], a3, &Rect);
    v11 = v18;
    if ( v18 < 0 )
    {
      v19 = 94;
      goto LABEL_22;
    }
    v24 = 0LL;
    sub_180008184(&v24);
    v20 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*v15)->QueryInterface)(
            *v15,
            &stru_180609118,
            &v24);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, a5);
      v11 = v20;
      if ( v20 >= 0 )
      {
        v20 = sub_18043BAE4(a1 - 24);
        v11 = v20;
        if ( v20 >= 0 )
        {
          if ( *v15 )
            ((void (__fastcall *)(IUnknown *))(*v15)->AddRef)(*v15);
          *a7 = *v15;
          v11 = 0;
          goto LABEL_33;
        }
        v21 = 101;
      }
      else
      {
        v21 = 98;
      }
    }
    else
    {
      v21 = 97;
    }
    sub_1800E45D0(
      (int)retaddr,
      v21,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v20);
LABEL_33:
    sub_180008184(&v24);
    goto LABEL_34;
  }
  v12 = 70;
LABEL_3:
  v13 = v10;
LABEL_4:
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v13);
  return (unsigned int)v11;
}
