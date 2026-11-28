/*
 * XREFs of sub_1804E3540 @ 0x1804E3540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180010D28 @ 0x180010D28 (sub_180010D28.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DCE90 @ 0x1800DCE90 (sub_1800DCE90.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_180136950 @ 0x180136950 (sub_180136950.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD77C @ 0x1801DD77C (sub_1801DD77C.c)
 *     sub_1804E38FC @ 0x1804E38FC (sub_1804E38FC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804E3540(__int64 a1, __int64 a2, POINT a3)
{
  HWND v6; // rcx
  int ScaleFactorForMonitor; // eax
  unsigned int v8; // ebx
  int v9; // edx
  HMONITOR v10; // rax
  int v11; // eax
  int v12; // esi
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // edx
  LONG v17; // esi
  LONG v18; // edi
  int v19; // eax
  int v20; // eax
  volatile signed __int32 *v21; // rdi
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  int nNumerator; // [rsp+20h] [rbp-69h] BYREF
  volatile signed __int32 *v27; // [rsp+28h] [rbp-61h] BYREF
  __int64 v28; // [rsp+30h] [rbp-59h] BYREF
  __int64 v29; // [rsp+38h] [rbp-51h] BYREF
  volatile signed __int32 *v30; // [rsp+40h] [rbp-49h] BYREF
  __int64 v31[3]; // [rsp+48h] [rbp-41h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-29h] BYREF
  tagRECT v33; // [rsp+70h] [rbp-19h] BYREF
  tagRECT v34; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v35[4]; // [rsp+90h] [rbp+7h] BYREF
  int v36; // [rsp+94h] [rbp+Bh]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+5Fh]

  v31[1] = -2LL;
  v27 = (volatile signed __int32 *)a3;
  v29 = 0LL;
  sub_1800DB3D8(&v29);
  ScaleFactorForMonitor = sub_1800DCE90(v6, a2, &v29);
  v8 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor >= 0 )
  {
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v29 + 56LL))(v29, &v33);
    v8 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v9 = 525;
      goto LABEL_7;
    }
    v10 = MonitorFromPoint(a3, 1u);
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v10, &nNumerator);
    v8 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor < 0 )
    {
      v9 = 531;
      goto LABEL_7;
    }
    v11 = sub_1804E38FC(&v33);
    v12 = v11;
    rc = v33;
    if ( v11 != nNumerator )
    {
      v13 = MulDiv(v33.right - v33.left, nNumerator, v11);
      v14 = MulDiv(v33.bottom - v33.top, nNumerator, v12);
      rc.right = v13 + rc.left;
      rc.bottom = v14 + rc.top;
    }
    OffsetRect(&rc, a3.x - v33.left, HIDWORD(v27) - v33.top);
    v28 = 0LL;
    sub_180008184(&v28);
    v15 = sub_1801DD77C(a1 - 88, (POINT *)&v27, &v28);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 559;
LABEL_16:
      sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v15);
LABEL_37:
      sub_180008184(&v28);
      goto LABEL_38;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 80) + 64LL))(
            *(_QWORD *)(a1 + 80),
            v28,
            v35);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 562;
      goto LABEL_16;
    }
    v17 = v36 / -2;
    v18 = nNumerator * *(_DWORD *)(a1 + 148) / -100;
    v15 = sub_180010D28(a1 - 88, &rc.left, &v34);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 575;
      goto LABEL_16;
    }
    if ( v17 + rc.top < v34.top )
      v17 = v34.top - rc.top;
    if ( v18 + rc.left < v34.left )
      v18 = v34.left - rc.left;
    OffsetRect(&rc, v18, v17);
    v30 = 0LL;
    v19 = sub_180049C90((__int64 *)&v30, (__int128 *)&rc.left);
    v8 = v19;
    if ( v19 < 0 )
    {
      sub_1800E45D0((int)retaddr, 594, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v19);
LABEL_36:
      sub_1801368F0(&v30);
      goto LABEL_37;
    }
    v27 = 0LL;
    sub_1801368F0(&v27);
    v20 = sub_1800DD07C(a1 - 88, 4, v30, (__int64 *)&v27);
    v8 = v20;
    if ( v20 < 0 )
    {
      sub_1800E45D0((int)retaddr, 598, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v20);
LABEL_35:
      sub_1801368F0(&v27);
      goto LABEL_36;
    }
    sub_1800DA46C(v31);
    v21 = (volatile signed __int32 *)v31[0];
    if ( v31[0] )
    {
      sub_180136950((volatile signed __int32 **)(v31[0] + 40), v27);
      v24 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)a2 + 296LL))(a2, v21);
      v8 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
        v8 = v24;
        if ( v24 >= 0 )
          goto LABEL_33;
        v23 = 607;
      }
      else
      {
        v23 = 604;
      }
      v22 = v24;
    }
    else
    {
      v8 = -2147024882;
      v22 = -2147024882;
      v23 = 602;
    }
    sub_1800E45D0((int)retaddr, v23, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v22);
LABEL_33:
    if ( v21 )
    {
      v31[0] = 0LL;
      sub_1800DA4D0(v21);
    }
    goto LABEL_35;
  }
  v9 = 522;
LABEL_7:
  sub_1800E45D0(
    (int)retaddr,
    v9,
    (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    ScaleFactorForMonitor);
LABEL_38:
  sub_1800DB3D8(&v29);
  return v8;
}
