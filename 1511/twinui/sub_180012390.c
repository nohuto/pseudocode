/*
 * XREFs of sub_180012390 @ 0x180012390
 * Callers:
 *     sub_180012330 @ 0x180012330 (sub_180012330.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800120C0 @ 0x1800120C0 (sub_1800120C0.c)
 *     sub_18001255C @ 0x18001255C (sub_18001255C.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010F420 @ 0x18010F420 (sub_18010F420.c)
 *     sub_18011FEE0 @ 0x18011FEE0 (sub_18011FEE0.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012390(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, _QWORD, _QWORD *); // r14
  int v11; // eax
  int v12; // eax
  void (__fastcall *v13)(__int64, _QWORD, _QWORD *); // rdi
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( a2 )
  {
    v23 = 0LL;
    v21 = a2;
    sub_180007414(&v21);
    v6 = sub_180013A44(a1 + 96, &v21, v17, &v24);
    sub_180008184(&v21);
    sub_1800CA7D0(&v23);
    if ( v6 >= 0 )
    {
      v7 = v24;
      goto LABEL_5;
    }
    v15 = 987LL;
LABEL_18:
    v16 = (unsigned int)v6;
LABEL_20:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\applayout\\lib\\applayout.cpp", v16);
    return (unsigned int)v6;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v15 = 981LL;
    goto LABEL_18;
  }
  sub_1800120C0(a1, a3);
  v5 = sub_18001255C(a1, 0LL, &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v16 = (unsigned int)v5;
    v15 = 998LL;
    goto LABEL_20;
  }
  v7 = (unsigned int)v21;
LABEL_5:
  v25[0] = 0LL;
  v8 = a1 + 96;
  v25[1] = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v7);
  v10 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v9 + 48LL);
  if ( (char *)v10 == (char *)sub_180013850 )
    sub_180013850(v9, 0LL, v25);
  else
    v10(v9, 0LL, v25);
  v11 = sub_18003CF24(v8, v7);
  v6 = v11;
  if ( v11 < 0 )
  {
    v16 = (unsigned int)v11;
    v15 = 1007LL;
    goto LABEL_20;
  }
  v22 = 0LL;
  sub_180008184(&v22);
  if ( a3 )
  {
    v12 = sub_180049204(a3, &unk_1805FCF40, &v22);
    v6 = v12;
    if ( v12 >= 0 )
      goto LABEL_10;
    v18 = (unsigned int)v12;
    v19 = 1014LL;
LABEL_30:
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\applayout\\lib\\applayout.cpp", v18);
    goto LABEL_14;
  }
  v20 = sub_18013C724(&unk_1805FCF40, &v22);
  v6 = v20;
  if ( v20 < 0 )
  {
    v18 = (unsigned int)v20;
    v19 = 1019LL;
    goto LABEL_30;
  }
LABEL_10:
  v13 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v22 + 96LL);
  if ( (char *)v13 == (char *)sub_18010F420 )
    sub_18010F420(v22, 0LL, v25);
  else
    v13(v22, 0LL, v25);
  v21 = v22;
  sub_180007414(&v21);
  v6 = sub_18011FEE0(v8, &v21, v7);
  sub_1800CA7D0(&v21);
  if ( v6 < 0 )
  {
    v18 = (unsigned int)v6;
    v19 = 1027LL;
    goto LABEL_30;
  }
  v6 = 0;
LABEL_14:
  sub_180008184(&v22);
  return (unsigned int)v6;
}
