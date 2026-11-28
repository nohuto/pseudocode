/*
 * XREFs of sub_180516360 @ 0x180516360
 * Callers:
 *     sub_180511354 @ 0x180511354 (sub_180511354.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051607C @ 0x18051607C (sub_18051607C.c)
 *     sub_180516558 @ 0x180516558 (sub_180516558.c)
 */

__int64 __fastcall sub_180516360(__int64 a1, __int64 a2, int a3, __int64 a4, _QWORD *a5)
{
  unsigned int v6; // edi
  char v9; // r13
  int v10; // r12d
  __int64 v11; // r8
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // ebx
  int v15; // edx
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]

  v6 = 0;
  v18 = a1;
  v9 = 0;
  *a5 = 0LL;
  sub_180007414(&v18);
  v10 = 1;
  v17 = 0LL;
  v11 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, a1, 0LL) )
    {
      v12 = 10275;
    }
    else
    {
      v12 = 10278;
      v9 = 1;
      sub_180008184(&v17);
      v13 = sub_180516558(a2, 0LL, &v17);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 149;
        goto LABEL_17;
      }
    }
LABEL_13:
    v11 = v17;
    if ( v17 )
      v10 = 2;
    goto LABEL_15;
  }
  if ( a3 == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, a1, 0LL) )
    {
      v12 = 10276;
    }
    else
    {
      v12 = 10279;
      v9 = 1;
      sub_180008184(&v17);
      v13 = sub_180516558(a2, 0LL, &v17);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 163;
        goto LABEL_17;
      }
    }
    goto LABEL_13;
  }
  if ( a3 <= 2 )
    goto LABEL_19;
  if ( a3 <= 4 )
  {
    v9 = 1;
    v12 = 10273;
    sub_180008184(&v17);
    v13 = sub_180516558(a2, a3 != 3, &v17);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 172;
      goto LABEL_17;
    }
    goto LABEL_13;
  }
  if ( a3 == 5 )
  {
    v12 = 10260;
    goto LABEL_15;
  }
  if ( a3 == 6 )
  {
    v12 = 10262;
LABEL_15:
    v13 = sub_18051607C(v10, a1, v11, a4, v12, v9, a5);
    v14 = v13;
    if ( v13 >= 0 )
    {
LABEL_18:
      v6 = v14;
      goto LABEL_19;
    }
    v15 = 188;
LABEL_17:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v13);
    goto LABEL_18;
  }
LABEL_19:
  sub_180008184(&v17);
  sub_180008184(&v18);
  return v6;
}
