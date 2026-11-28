/*
 * XREFs of sub_180147BC0 @ 0x180147BC0
 * Callers:
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046EEC @ 0x180046EEC (sub_180046EEC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E7538 @ 0x1804E7538 (sub_1804E7538.c)
 *     sub_1804E8C70 @ 0x1804E8C70 (sub_1804E8C70.c)
 */

__int64 __fastcall sub_180147BC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, __int64, char, LPVOID *); // rdi
  int v12; // eax
  __int64 *v13; // r14
  __int64 *v14; // r15
  unsigned __int64 i; // rbx
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rax
  unsigned int v19; // eax
  int v20; // eax
  LONG left; // edx
  _QWORD *v22; // rbx
  __int64 *v23; // rcx
  unsigned __int64 j; // rdi
  __int64 v25; // [rsp+20h] [rbp-89h]
  volatile signed __int32 *v26; // [rsp+30h] [rbp-79h] BYREF
  __int64 v27; // [rsp+38h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-61h]
  __int64 v30; // [rsp+50h] [rbp-59h]
  __int64 v31; // [rsp+58h] [rbp-51h]
  volatile signed __int32 *v32; // [rsp+60h] [rbp-49h] BYREF
  int v33; // [rsp+68h] [rbp-41h] BYREF
  __int64 v34; // [rsp+70h] [rbp-39h] BYREF
  volatile signed __int32 *v35; // [rsp+78h] [rbp-31h] BYREF
  __int64 v36; // [rsp+80h] [rbp-29h] BYREF
  _QWORD *v37; // [rsp+88h] [rbp-21h]
  tagRECT rc; // [rsp+90h] [rbp-19h] BYREF
  tagRECT v39; // [rsp+A0h] [rbp-9h] BYREF
  _DWORD v40[4]; // [rsp+B0h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  v37 = a3;
  *a3 = 0LL;
  v27 = 0LL;
  sub_180008184(&v27);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v27);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 301, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v5);
    goto LABEL_16;
  }
  v26 = 0LL;
  sub_1800DA8DC((__int64 *)&v26);
  v8 = sub_1800DA550(v27, a2, v7, &v26);
  v6 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 304, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v8);
    goto LABEL_15;
  }
  v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 72LL))(v26);
  LODWORD(v36) = v9;
  if ( ((v9 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_14:
    v6 = -2147467259;
    goto LABEL_15;
  }
  v34 = 0LL;
  sub_1801309C8(&v34);
  v10 = sub_18013085C(0LL, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 32), 2, v25, &v34);
  v6 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0((int)retaddr, 316, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v10);
    goto LABEL_39;
  }
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, char, LPVOID *))(*(_QWORD *)v34 + 24LL);
  if ( (char *)v11 == (char *)sub_1800C1600 )
    v12 = sub_1800C1600(v34, v27, 2, &pv);
  else
    v12 = v11(v34, v27, 2, &pv);
  v6 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0((int)retaddr, 319, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v12);
    goto LABEL_34;
  }
  v13 = (__int64 *)pv;
  v14 = (__int64 *)((char *)pv + 8 * v29);
  if ( pv == v14 )
  {
LABEL_9:
    if ( v13 )
    {
      for ( i = 0LL; i < v29; ++i )
      {
        sub_1800DA8DC(&v13[i]);
        v13 = (__int64 *)pv;
      }
      CoTaskMemFree(v13);
      pv = 0LL;
    }
    v29 = 0LL;
    v31 = 0LL;
    sub_1801309C8(&v34);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v32 = (volatile signed __int32 *)*v13;
    v17 = v32;
    sub_180007414(&v32);
    if ( !(unsigned int)sub_1800C113C(v17, v26) )
      break;
LABEL_30:
    sub_1800DA8DC((__int64 *)&v32);
    if ( ++v13 == v14 )
    {
      v13 = (__int64 *)pv;
      goto LABEL_9;
    }
  }
  v35 = 0LL;
  sub_1800DA8DC((__int64 *)&v35);
  sub_180007414(&v32);
  v18 = *(_QWORD *)v17;
  v35 = v17;
  v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v18 + 72))(v17);
  if ( !(unsigned __int8)sub_1804E8C70(v9, v19, &v33) )
  {
LABEL_29:
    sub_1800DA8DC((__int64 *)&v35);
    goto LABEL_30;
  }
  (*(void (__fastcall **)(volatile signed __int32 *, tagRECT *))(*(_QWORD *)v26 + 48LL))(v26, &v39);
  (*(void (__fastcall **)(volatile signed __int32 *, _DWORD *))(*(_QWORD *)v17 + 48LL))(v17, v40);
  v20 = sub_180046EEC(a2);
  if ( v33 != 2 || (left = v39.right, v20 + v39.right - v40[0] > (unsigned int)(2 * v20)) )
  {
    if ( v33 != 3 || (left = v39.left, v20 + v39.left - v40[2] > (unsigned int)(2 * v20)) )
    {
      v9 = v36;
      goto LABEL_29;
    }
  }
  rc = v39;
  rc.right = left;
  rc.left = left;
  InflateRect(&rc, 1, 0);
  if ( (unsigned __int8)sub_1804E7538(a1 - 72, &rc, v26, v17) )
  {
    sub_1800DA8DC((__int64 *)&v35);
    sub_1800DA8DC((__int64 *)&v32);
    v13 = (__int64 *)pv;
    goto LABEL_9;
  }
  v22 = (_QWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v17 + 112LL))(v17, &v36);
  sub_180007414(v22);
  *v37 = *v22;
  sub_180008184(&v36);
  v6 = 0;
  sub_1800DA8DC((__int64 *)&v35);
  sub_1800DA8DC((__int64 *)&v32);
LABEL_34:
  v23 = (__int64 *)pv;
  if ( pv )
  {
    for ( j = 0LL; j < v29; ++j )
    {
      sub_1800DA8DC(&v23[j]);
      v23 = (__int64 *)pv;
    }
    CoTaskMemFree(v23);
    pv = 0LL;
  }
  v29 = 0LL;
  v31 = 0LL;
LABEL_39:
  sub_1801309C8(&v34);
LABEL_15:
  sub_1800DA8DC((__int64 *)&v26);
LABEL_16:
  sub_180008184(&v27);
  return v6;
}
