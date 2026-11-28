/*
 * XREFs of sub_180492DBC @ 0x180492DBC
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C5ED4 @ 0x1800C5ED4 (sub_1800C5ED4.c)
 *     sub_1800C92C4 @ 0x1800C92C4 (sub_1800C92C4.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1030 @ 0x1801E1030 (sub_1801E1030.c)
 *     sub_18048CD04 @ 0x18048CD04 (sub_18048CD04.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048CD84 @ 0x18048CD84 (sub_18048CD84.c)
 *     sub_18048CDBC @ 0x18048CDBC (sub_18048CDBC.c)
 *     sub_18048CDF4 @ 0x18048CDF4 (sub_18048CDF4.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 *     sub_18048EF7C @ 0x18048EF7C (sub_18048EF7C.c)
 *     sub_1804900B8 @ 0x1804900B8 (sub_1804900B8.c)
 *     sub_18057EEF4 @ 0x18057EEF4 (sub_18057EEF4.c)
 *     sub_180580BE0 @ 0x180580BE0 (sub_180580BE0.c)
 */

__int64 __fastcall sub_180492DBC(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  __int64 v11; // rdi
  _QWORD *v12; // rax
  unsigned int *v13; // rax
  unsigned int v14; // r15d
  __int64 *v15; // r12
  bool v16; // bl
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // esi
  unsigned int v21; // r13d
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rcx
  LPCWCH *v25; // rdx
  const wchar_t *v26; // rcx
  int v27; // eax
  LPVOID v28; // rax
  LPVOID v29; // rax
  __int64 v30; // rbx
  LPVOID v31; // rax
  bool v33; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+34h] [rbp-CCh]
  LPCWCH v35; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v37; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  int v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v43; // [rsp+78h] [rbp-88h]
  __int64 **v44; // [rsp+80h] [rbp-80h]
  unsigned int *v45; // [rsp+88h] [rbp-78h]
  __int64 *v46; // [rsp+90h] [rbp-70h]
  const WCHAR *v47; // [rsp+98h] [rbp-68h]
  _QWORD v48[40]; // [rsp+A0h] [rbp-60h] BYREF
  LPCWCH lpString2[6]; // [rsp+1E0h] [rbp+E0h] BYREF

  v11 = a1;
  v46 = a5;
  v44 = a6;
  v45 = a7;
  v43 = a8;
  v47 = (const WCHAR *)a3;
  v34 = a2;
  v40 = a1;
  v42 = a3;
  v35 = (LPCWCH)a4;
  v12 = sub_1800C9380();
  sub_1800A399C((__int64)v48, v12[1], (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v48[0] = off_1806952C8;
  sub_18048EF7C((__int64)v48, a2, a3, a4);
  *a5 = 0LL;
  v13 = v43;
  *a6 = 0LL;
  *a7 = 0;
  v14 = 0;
  v15 = 0LL;
  v38 = 0LL;
  *v13 = 0;
  v16 = 0;
  v37 = 0LL;
  v39 = 0;
  v36 = 0;
  if ( (int)sub_18057EEF4(a4, &v41) >= 0 )
    v16 = v41 != 1;
  v33 = v16;
  v17 = *(_DWORD **)(v48[6] + 40LL);
  if ( *v17 > 5u && sub_18010E4F4((__int64)v17, 0x200000000000LL) )
  {
    lpString2[5] = (LPCWCH)1;
    lpString2[4] = (LPCWCH)&v33;
    sub_1800AEDB0(v18, byte_18064F655, (const GUID *)(v19 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)lpString2);
  }
  sub_1800CA7D0(&v38);
  v20 = sub_1804900B8(v11, a3, &v38, (int *)&v39);
  if ( v20 < 0 )
  {
    sub_18048CD04(L"Projection validation - target window 0x%p not found; returning failure", &v42);
    v20 = -2147024809;
    goto LABEL_47;
  }
  if ( !v33 )
  {
    sub_1800CA7D0((__int64 *)&v37);
    v20 = sub_1804900B8(v11, a4, &v37, (int *)&v36);
    if ( v20 >= 0 )
    {
      v15 = v37;
      v14 = v36;
      goto LABEL_12;
    }
    sub_18048CD04(L"Projection validation - anchor window 0x%p not found; returning failure", &v35);
    v15 = v37;
    v20 = -2147024809;
    v14 = v36;
  }
  if ( v20 < 0 )
    goto LABEL_47;
LABEL_12:
  v21 = v39;
  if ( v33 )
  {
LABEL_35:
    v27 = v34;
    goto LABEL_36;
  }
  if ( (v39 & 4) == 0 && (v14 & 4) == 0 )
  {
    sub_18048CDF4();
    memset(lpString2, 0, 24);
    v22 = *v15;
    v23 = sub_1801E1030((__int64)lpString2);
    v20 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v22 + 32))(v15, v23);
    if ( v20 >= 0 )
    {
      v20 = sub_180580BE0(lpString2[0]);
      v35 = lpString2[0];
      if ( v20 < 0 )
      {
        sub_18048CDBC(v24, &v35);
        v20 = -2147024809;
      }
      else
      {
        sub_18048CD84(v24, &v35);
      }
    }
    sub_1800C5ED4((__int64)lpString2);
LABEL_34:
    v11 = v40;
    goto LABEL_35;
  }
  if ( (v14 & 1) == 0 )
  {
    v25 = &v35;
    v26 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_23:
    sub_18048CD04(v26, v25);
LABEL_24:
    v20 = -2147024809;
    goto LABEL_47;
  }
  v27 = v34;
  if ( !v34 )
  {
    if ( sub_1800C92C4((RTL_SRWLOCK *)(v11 + 168), (__int64)v15) )
    {
      if ( sub_18048E218() )
      {
        v28 = sub_1800C9380();
        sub_1800C940C(
          v28,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_24;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64 *, LPCWCH *))(**(_QWORD **)(v11 + 248) + 40LL))(
           *(_QWORD *)(v11 + 248),
           v15,
           &v35) >= 0
      && v35 == v47 )
    {
      if ( sub_18048E218() )
      {
        v29 = sub_1800C9380();
        sub_1800C940C(v29, L"Projection validation - target window is the app main window; returning failure.");
      }
      v20 = -2147024809;
    }
    goto LABEL_34;
  }
LABEL_36:
  if ( v20 < 0 )
    goto LABEL_47;
  v30 = v38;
  if ( v27 && v27 != 3 )
  {
    if ( (v21 & 1) == 0 )
    {
      v25 = (LPCWCH *)&v42;
      v26 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_23;
    }
    if ( !sub_1800C92C4((RTL_SRWLOCK *)(v11 + 168), v38) )
    {
      sub_18048CD4C(L"Projection validation - target window is not a projected window; returning failure");
      v20 = -2147024809;
    }
  }
  if ( v20 >= 0 )
  {
    if ( sub_18048E218() )
    {
      v31 = sub_1800C9380();
      sub_1800C940C(
        v31,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        v21,
        v14);
    }
    v38 = 0LL;
    v37 = 0LL;
    *v46 = v30;
    *v44 = v15;
    *v45 = v21;
    *v43 = v14;
  }
LABEL_47:
  sub_1800A3830((__int64)v48, v20);
  sub_1800CA7D0((__int64 *)&v37);
  sub_1800CA7D0(&v38);
  v48[0] = off_1806952C8;
  sub_1800A35D0((__int64)v48);
  sub_1800A3A40((__int64)v48);
  return (unsigned int)v20;
}
