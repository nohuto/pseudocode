/*
 * XREFs of sub_18001BD94 @ 0x18001BD94
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 * Callees:
 *     sub_1800089D4 @ 0x1800089D4 (sub_1800089D4.c)
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 *     sub_18001C024 @ 0x18001C024 (sub_18001C024.c)
 *     sub_18001C10C @ 0x18001C10C (sub_18001C10C.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E8B10 @ 0x1804E8B10 (sub_1804E8B10.c)
 *     sub_1804E8D30 @ 0x1804E8D30 (sub_1804E8D30.c)
 *     sub_1804E8F80 @ 0x1804E8F80 (sub_1804E8F80.c)
 *     sub_1804E9098 @ 0x1804E9098 (sub_1804E9098.c)
 */

__int64 __fastcall sub_18001BD94(
        unsigned int a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        LPRECT lprc,
        LPRECT a7,
        RECT *a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rdx
  RECT *v17; // rcx
  int v18; // r13d
  int v19; // eax
  int v20; // r12d
  __int64 v21; // rdi
  RECT v22; // xmm6
  int v23; // esi
  int v24; // r12d
  int v25; // eax
  __int64 v27; // rbx
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  int v32[2]; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B1h] BYREF
  int v34[2]; // [rsp+58h] [rbp-A9h] BYREF
  int v35[4]; // [rsp+60h] [rbp-A1h] BYREF
  _QWORD v36[3]; // [rsp+70h] [rbp-91h] BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  LPRECT v38; // [rsp+90h] [rbp-71h]
  RECT rcSrc; // [rsp+98h] [rbp-69h] BYREF
  RECT v40; // [rsp+A8h] [rbp-59h] BYREF
  _QWORD v41[2]; // [rsp+B8h] [rbp-49h] BYREF
  _BYTE v42[4]; // [rsp+C8h] [rbp-39h] BYREF
  char v43; // [rsp+CCh] [rbp-35h] BYREF
  char v44; // [rsp+DCh] [rbp-25h] BYREF
  void *retaddr; // [rsp+140h] [rbp+3Fh]

  v36[1] = a5;
  lprcDst = lprc;
  v38 = a7;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  v12 = *a4;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v12 + 88))(a4, v41);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = *a2;
    *(_QWORD *)&v40.left = 0LL;
    *(_QWORD *)&v40.right = 0LL;
    rcSrc = 0LL;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v15 + 24))(a2) )
      goto LABEL_19;
    rcSrc = *(RECT *)sub_18001C10C(v35, a1, v41);
    sub_1800089D4((__int64)v42);
    if ( (int)sub_180008A34(a1, v16, a4, (__int64)v42) >= 0 )
    {
      v17 = (RECT *)&v43;
      if ( (a3 & 2) == 0 )
        v17 = (RECT *)&v44;
      v40 = *v17;
    }
    if ( (a3 & 1) != 0 )
      goto LABEL_19;
    v33 = 0LL;
    sub_1800DA8DC(&v33);
    v18 = v32[0];
    if ( (int)sub_18001C024(a1, a5, (unsigned int)sub_1804E8F70, (unsigned int)sub_1804E8C70) < 0 )
      v18 = 4;
    *(_QWORD *)v35 = 0LL;
    sub_1800DA8DC(v35);
    v19 = sub_18001C024(a1, v36[1], (unsigned int)sub_1804E8F50, (unsigned int)sub_1804E8C10);
    v20 = v34[0];
    v21 = v33;
    if ( v19 < 0 )
      v20 = 4;
    v34[0] = v20;
    if ( v20 == 1 && v18 == 1 )
    {
      v27 = *(_QWORD *)v35;
      if ( (((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 72LL))(*(_QWORD *)v35) - 1) & 0xFFFFFFF9) == 0
        && (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21) - 1) & 0xFFFFFFF9) == 0
        || (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 72LL))(v27) - 1) & 0xFFFFFFF9) == 0 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 72LL))(v27);
        sub_1804E8D30(a1, v28, &v34[1]);
        sub_1804E8B10(&v33, v35);
        LODWORD(v21) = v33;
        *(RECT *)&v36[1] = rcSrc;
        goto LABEL_32;
      }
      if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21) - 1) & 0xFFFFFFF9) != 0 )
      {
        *(RECT *)&v36[1] = rcSrc;
        goto LABEL_32;
      }
      v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21);
      sub_1804E8D30(a1, v29, v32);
      sub_1804E8B10(v35, &v33);
    }
    v22 = rcSrc;
    *(RECT *)&v36[1] = rcSrc;
    if ( v20 == 4 )
    {
      v23 = v32[0];
LABEL_15:
      v24 = v34[1];
      if ( v18 != 4 )
      {
        v30 = sub_1804E8F80((int)&rcSrc, a1, v34[1], v21, &rcSrc);
        v14 = v30;
        if ( v30 < 0 )
        {
          v31 = 1006LL;
          goto LABEL_21;
        }
      }
      if ( a8 )
      {
        v25 = v34[0];
        a8[2] = rcSrc;
        a8->left = v18;
        a8->top = v25;
        a8->right = v24;
        a8->bottom = v23;
        a8[1] = v22;
      }
      sub_1800DA8DC(v35);
      sub_1800DA8DC(&v33);
LABEL_19:
      CopyRect(lprcDst, &rcSrc);
      CopyRect(v38, &v40);
      return 0LL;
    }
    LODWORD(v27) = v35[0];
LABEL_32:
    v23 = v32[0];
    v30 = sub_1804E9098((int)&v36[1], a1, v32[0], v27, &rcSrc);
    v14 = v30;
    if ( v30 < 0 )
    {
      v31 = 1001LL;
LABEL_21:
      sub_1800E45D0(retaddr, v31, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v30);
      sub_1800DA8DC(v35);
      sub_1800DA8DC(&v33);
      return v14;
    }
    v22 = *(RECT *)&v36[1];
    goto LABEL_15;
  }
  sub_1800E45D0(retaddr, 921LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v13);
  return v14;
}
