/*
 * XREFs of sub_1804E6870 @ 0x1804E6870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800089D4 @ 0x1800089D4 (sub_1800089D4.c)
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_18001C0B0 @ 0x18001C0B0 (sub_18001C0B0.c)
 *     sub_18001C10C @ 0x18001C10C (sub_18001C10C.c)
 *     sub_1800484E8 @ 0x1800484E8 (sub_1800484E8.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E62F4 @ 0x1804E62F4 (sub_1804E62F4.c)
 *     sub_1804E6320 @ 0x1804E6320 (sub_1804E6320.c)
 *     sub_1804E6DB0 @ 0x1804E6DB0 (sub_1804E6DB0.c)
 *     sub_1804E6E74 @ 0x1804E6E74 (sub_1804E6E74.c)
 *     sub_1804E74B8 @ 0x1804E74B8 (sub_1804E74B8.c)
 *     sub_1804E8B60 @ 0x1804E8B60 (sub_1804E8B60.c)
 */

__int64 __fastcall sub_1804E6870(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        int a6,
        LPRECT lprc,
        LPRECT a8)
{
  _QWORD *v11; // rax
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // esi
  int v18; // r9d
  __int64 v19; // rdx
  _QWORD *v20; // rax
  RECT *v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  int v24; // edx
  int v25; // eax
  unsigned __int64 v26; // rdi
  int v27; // edx
  int v28; // r8d
  int v29; // eax
  int v30; // edx
  __int64 *v31; // rcx
  __int64 *v32; // rcx
  unsigned __int64 i; // rbx
  RECT *v34; // rax
  __int64 v35; // rdi
  int v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v38[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  LPRECT lprcDst; // [rsp+78h] [rbp-88h]
  LPRECT v45; // [rsp+80h] [rbp-80h]
  RECT rcSrc; // [rsp+90h] [rbp-70h] BYREF
  tagRECT v47; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v49[2]; // [rsp+C0h] [rbp-40h] BYREF
  RECT v50; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v51[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v52; // [rsp+E4h] [rbp-1Ch] BYREF
  char v53; // [rsp+F4h] [rbp-Ch] BYREF
  RECT v54[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v55[40]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v56[40]; // [rsp+280h] [rbp+180h] BYREF
  _UNKNOWN *retaddr; // [rsp+408h] [rbp+308h]

  v43 = a3;
  lprcDst = lprc;
  v45 = a8;
  SetRectEmpty(lprc);
  SetRectEmpty(a8);
  v11 = sub_1800C769C();
  sub_1800A399C((__int64)v56, v11[1], (__int64)"WindowArrangementMouseProcessingCritical");
  v56[0] = off_18069B1F8;
  sub_1804E6DB0(v56);
  *(_QWORD *)v37 = 0LL;
  v12 = *(_QWORD *)(a1 + 16);
  sub_180008184((__int64 *)v37);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, const GUID *, const IID *, int *))(*(_QWORD *)v12 + 96LL))(
          v12,
          &v43,
          &stru_1805F6A78,
          &stru_1805F6A88,
          v37);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 489;
LABEL_9:
    v18 = v13;
    goto LABEL_10;
  }
  v49[0] = 0LL;
  v49[1] = 0LL;
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v37 + 88LL))(*(_QWORD *)v37, v49);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 492;
    goto LABEL_9;
  }
  *(_QWORD *)v38 = v43;
  LOBYTE(v16) = ((a6 - 4) & 0xFFFFFFFB) == 0;
  v17 = sub_1804E8B60(v38, *(_QWORD *)v37, v16);
  if ( v17 )
  {
    sub_1800089D4((__int64)v51);
    v13 = sub_180008A34(v17, v19, *(__int64 **)v37, (__int64)v51);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 500;
      goto LABEL_9;
    }
    sub_1800A3830((__int64)v56, 0);
    v20 = sub_1800C769C();
    sub_1800A399C((__int64)v55, v20[1], (__int64)"WindowArrangementMouseProcessingRelaxed");
    v55[0] = off_18069B1E0;
    sub_1804E6E74(v55);
    sub_18001C10C((__int64)&rcSrc, v17, (__int64)v49);
    v21 = (RECT *)&v52;
    if ( ((a6 - 4) & 0xFFFFFFFB) != 0 )
      v21 = (RECT *)&v53;
    v50 = *v21;
    if ( !a2 )
      goto LABEL_45;
    if ( !sub_18001C0B0(*(_QWORD *)(a1 + 64)) )
    {
LABEL_44:
      v34 = (RECT *)sub_1800484E8((__int64)&v47, a2, (__int128 *)&rcSrc.left);
      v35 = *(_QWORD *)(a1 + 80);
      rcSrc = *v34;
      (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v35 + 24LL))(
        v35,
        a2,
        2 - (unsigned int)(((a6 - 4) & 0xFFFFFFFB) == 0));
LABEL_45:
      CopyRect(lprcDst, &rcSrc);
      CopyRect(v45, &v50);
      sub_1800A3830((__int64)v55, 0);
      v14 = 0;
LABEL_46:
      sub_1804E6320(v55);
      goto LABEL_47;
    }
    *(_QWORD *)v38 = 0LL;
    sub_1800DA8DC((__int64 *)v38);
    v23 = sub_1800DA550(*(__int64 *)v37, (__int64)a2, v22, v38);
    if ( v23 < 0 )
    {
      v24 = 516;
LABEL_17:
      sub_180145174((int)retaddr, v24, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v23);
LABEL_43:
      sub_1800DA8DC((__int64 *)v38);
      goto LABEL_44;
    }
    v23 = sub_1804E74B8(a1 - 88, a2);
    if ( v23 < 0 )
    {
      v24 = 517;
      goto LABEL_17;
    }
    pv = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 24LL))(
            *(_QWORD *)(a1 + 32),
            *(_QWORD *)v37,
            1LL,
            &pv);
    v26 = 0LL;
    if ( v25 >= 0 )
    {
      v28 = (a4 >> 1) & 1;
      rc = 0LL;
      v47 = 0LL;
      if ( ((a6 - 4) & 0xFFFFFFFB) == 0 )
        LOBYTE(v28) = ((a4 & 2) != 0) | 2;
      memset(&v54[1], 0, 32);
      v25 = sub_18001BD94(v17, *(__int64 **)v38, v28, *(__int64 **)v37, (__int64)&pv, &rc, &v47, v54);
      if ( v25 >= 0 )
      {
        v29 = sub_18001BC70((__int64)v54, v17, *(__int64 *)v38);
        if ( v29 < 0 )
          sub_180145174((int)retaddr, 539, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v29);
        if ( sub_1800DA714(&rc) )
        {
          v30 = 541;
        }
        else
        {
          if ( !sub_1800DA714(&v47) )
          {
            rcSrc = rc;
            v50 = v47;
LABEL_39:
            v32 = (__int64 *)pv;
            if ( pv )
            {
              for ( i = 0LL; i < v40; ++i )
              {
                sub_1800DA8DC(&v32[i]);
                v32 = (__int64 *)pv;
              }
              CoTaskMemFree(v32);
            }
            goto LABEL_43;
          }
          v30 = 542;
        }
        v14 = -2147418113;
        sub_1800E45D0((int)retaddr, v30, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", -2147418113);
        v31 = (__int64 *)pv;
        if ( pv )
        {
          if ( v40 )
          {
            do
            {
              sub_1800DA8DC(&v31[v26]);
              v31 = (__int64 *)pv;
              ++v26;
            }
            while ( v26 < v40 );
          }
          CoTaskMemFree(v31);
          pv = 0LL;
        }
        v40 = 0LL;
        v42 = 0LL;
        sub_1800DA8DC((__int64 *)v38);
        goto LABEL_46;
      }
      v27 = 536;
    }
    else
    {
      v27 = 520;
    }
    sub_180145174((int)retaddr, v27, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v25);
    goto LABEL_39;
  }
  v14 = -2147418113;
  v15 = 497;
  v18 = -2147418113;
LABEL_10:
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v18);
LABEL_47:
  sub_180008184((__int64 *)v37);
  sub_1804E62F4(v56);
  return v14;
}
