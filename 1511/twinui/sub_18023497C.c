/*
 * XREFs of sub_18023497C @ 0x18023497C
 * Callers:
 *     sub_1802344C0 @ 0x1802344C0 (sub_1802344C0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_180233D70 @ 0x180233D70 (sub_180233D70.c)
 *     sub_180233DE0 @ 0x180233DE0 (sub_180233DE0.c)
 *     sub_180233E74 @ 0x180233E74 (sub_180233E74.c)
 *     sub_1802341FC @ 0x1802341FC (sub_1802341FC.c)
 *     sub_180234CF4 @ 0x180234CF4 (sub_180234CF4.c)
 *     sub_180234E98 @ 0x180234E98 (sub_180234E98.c)
 *     sub_180235910 @ 0x180235910 (sub_180235910.c)
 *     sub_180235A08 @ 0x180235A08 (sub_180235A08.c)
 *     sub_180236100 @ 0x180236100 (sub_180236100.c)
 *     sub_180236940 @ 0x180236940 (sub_180236940.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18023497C(_QWORD *lpParameter, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // edx
  void **v8; // r12
  void **i; // rbx
  __int64 ***v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 *v13; // rdi
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 *v20; // rdi
  __int64 *j; // rax
  __int64 *v22; // r8
  void *v24[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v25; // [rsp+48h] [rbp-38h]
  _BYTE v26[16]; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-18h] BYREF
  __int128 v28; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v30; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v32; // [rsp+D0h] [rbp+50h] BYREF

  v31 = a2;
  sub_1800C6098((__int64)(lpParameter + 15), (__int64)&v32);
  v24[1] = 0LL;
  v24[0] = (void *)sub_180234CF4(v4, 0LL, 0LL);
  LODWORD(v30) = 1;
  HIDWORD(v30) = a2;
  v5 = sub_180236100(lpParameter + 23, &v30, v24);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (void **)v24[0];
    for ( i = *(void ***)v24[0]; i != v8; i = (void **)*i )
    {
      v5 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(lpParameter[10] + 40LL))(
             (char *)lpParameter + 80,
             a2,
             *((unsigned int *)i + 4));
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 452;
        goto LABEL_8;
      }
    }
    v10 = (__int64 ***)(lpParameter + 44);
    sub_180235A08(lpParameter + 44, &v30, &v31);
    v12 = v30;
    if ( v30 == lpParameter[44] )
    {
      v27 = a2;
      v28 = 0uLL;
      v25 = 0uLL;
      v13 = **v10;
      v14 = sub_180233DE0(v11, v13, (_QWORD *)v13[1], (__int64)&v27);
      sub_180234E98(lpParameter + 44);
      v13[1] = (__int64)v14;
      *(_QWORD *)v14[1] = v14;
      v12 = *(_QWORD *)sub_180233E74(lpParameter + 44, (__int64)v26, (_DWORD *)**v10 + 4, **v10);
      v11 = *((_QWORD *)&v28 + 1);
      if ( *((_QWORD *)&v28 + 1) )
        sub_18011F294(*((volatile signed __int32 **)&v28 + 1));
    }
    v15 = lpParameter[52];
    v16 = sub_180233D70(v11, (_QWORD *)v15, *(_QWORD **)(v15 + 8), v12 + 24);
    v17 = lpParameter[53];
    if ( v17 == 0x7FFFFFFFFFFFFFELL )
      sub_18014B608("list<T> too long");
    lpParameter[53] = v17 + 1;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)v16[1] = v16;
    v18 = sub_180236940(lpParameter + 44, v26, &v31);
    v19 = *(__int64 **)v18;
    v20 = *(__int64 **)(v18 + 8);
    for ( j = *(__int64 **)v18; j != v20; j = (__int64 *)*j )
      ;
    if ( v19 == **v10 && v20 == (__int64 *)*v10 )
    {
      sub_1803DE38C(lpParameter + 44);
      sub_1800CCBB8(lpParameter + 44, 8LL);
    }
    else
    {
      while ( v19 != v20 )
      {
        v22 = v19;
        v19 = (__int64 *)*v19;
        sub_180235910(lpParameter + 44, &v30, v22);
      }
    }
    CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)sub_180233CA0, lpParameter, 0, 0LL);
    v6 = 0;
  }
  else
  {
    v7 = 449;
LABEL_8:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v5);
  }
  sub_1802341FC(v24);
  sub_18014542C(&v32);
  return v6;
}
