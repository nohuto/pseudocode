/*
 * XREFs of sub_180517890 @ 0x180517890
 * Callers:
 *     sub_180517558 @ 0x180517558 (sub_180517558.c)
 *     sub_180517F60 @ 0x180517F60 (sub_180517F60.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180517744 @ 0x180517744 (sub_180517744.c)
 *     sub_180517B34 @ 0x180517B34 (sub_180517B34.c)
 *     sub_180517CDC @ 0x180517CDC (sub_180517CDC.c)
 *     sub_180517D98 @ 0x180517D98 (sub_180517D98.c)
 */

__int64 __fastcall sub_180517890(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int128 v6; // xmm6
  int v7; // r12d
  int v8; // edi
  int v9; // ebx
  int v10; // r14d
  int v11; // eax
  unsigned int v12; // r15d
  int v13; // eax
  unsigned int v14; // edi
  __int128 v15; // [rsp+28h] [rbp-39h] BYREF
  __int128 v16; // [rsp+38h] [rbp-29h] BYREF
  __int128 v17; // [rsp+48h] [rbp-19h] BYREF
  __int128 v18; // [rsp+58h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v18);
  v16 = v18;
  v17 = 0LL;
  v2 = sub_180517B34(a1, &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 118;
LABEL_3:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v2);
    return v3;
  }
  v2 = sub_180517744((_QWORD *)a1, 1, &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 119;
    goto LABEL_3;
  }
  v6 = v16;
  v15 = v16;
  DWORD2(v15) = v17;
  v2 = sub_180517744((_QWORD *)a1, 0, &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 124;
    goto LABEL_3;
  }
  v16 = 0LL;
  v2 = sub_180517D98(a1, &v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 128;
    goto LABEL_3;
  }
  v2 = sub_180517744((_QWORD *)a1, 5, &v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 129;
    goto LABEL_3;
  }
  v15 = v6;
  LODWORD(v15) = DWORD2(v16);
  v2 = sub_180517744((_QWORD *)a1, 6, &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 134;
    goto LABEL_3;
  }
  v15 = 0LL;
  sub_180517CDC(a1, &v15);
  v7 = v15;
  v8 = DWORD2(v17);
  v9 = v16;
  if ( (int)v15 < SDWORD2(v17) || (v10 = DWORD2(v15), SDWORD2(v15) > (int)v16) )
  {
    if ( (int)v16 > SDWORD2(v17) )
    {
      v15 = v6;
      LODWORD(v15) = DWORD2(v17);
      DWORD2(v15) = v16;
      v2 = sub_180517744((_QWORD *)a1, 2, &v15);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 174;
        goto LABEL_3;
      }
    }
  }
  else
  {
    v11 = sub_180517744((_QWORD *)a1, 3, &v15);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 145, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v11);
      return v12;
    }
    if ( v7 > v8 )
    {
      v15 = v6;
      LODWORD(v15) = v8;
      DWORD2(v15) = v7;
      v13 = sub_180517744((_QWORD *)a1, 2, &v15);
      v14 = v13;
      if ( v13 < 0 )
      {
        sub_1800E45D0((int)retaddr, 154, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v13);
        return v14;
      }
    }
    if ( v10 < v9 )
    {
      v15 = v6;
      LODWORD(v15) = v10;
      DWORD2(v15) = v9;
      v2 = sub_180517744((_QWORD *)a1, 4, &v15);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 164;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
