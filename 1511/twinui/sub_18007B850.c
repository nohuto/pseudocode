/*
 * XREFs of sub_18007B850 @ 0x18007B850
 * Callers:
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_18012BB2C @ 0x18012BB2C (sub_18012BB2C.c)
 *     sub_1801DF658 @ 0x1801DF658 (sub_1801DF658.c)
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 *     sub_1802788D8 @ 0x1802788D8 (sub_1802788D8.c)
 *     sub_180278998 @ 0x180278998 (sub_180278998.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007B850(_QWORD *a1, __int64 *a2, volatile signed __int32 *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // rdi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdi
  _QWORD *v25; // r13
  __int64 v26; // rsi
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  __int64 v33; // r15
  __int64 v34; // rdi
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // rdi
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdi
  int v42; // eax
  int v43; // edi
  __int64 v44; // rsi
  __int64 v45; // rdi
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  __int64 v51; // r15
  __int64 v52; // rdi
  int v53; // eax
  int v54; // eax
  volatile signed __int32 *v55; // rdi
  void (__fastcall *v56)(volatile signed __int32 *); // rbx
  __int64 v57; // rbx
  __int64 v58; // rsi
  __int64 (__fastcall *v59)(_QWORD, _QWORD *, _QWORD, _QWORD); // rbx
  __int64 v60; // rax
  __int64 (__fastcall *v61)(__int64, __int64); // rbx
  int v62; // eax
  __int64 v63; // rdi
  int v64; // eax
  __int64 v65; // rsi
  __int64 v66; // rsi
  __int64 v67; // rsi
  __int64 v69; // rax
  __int64 (__fastcall *v70)(__int64, __int64); // rbx
  int v71; // eax
  int v72; // eax
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // r9
  __int64 v77; // rdx
  _QWORD v78[3]; // [rsp+28h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v80; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v81; // [rsp+B8h] [rbp+48h] BYREF
  volatile signed __int32 *v82; // [rsp+C0h] [rbp+50h]
  __int64 v83; // [rsp+C8h] [rbp+58h]

  v82 = a3;
  if ( a1[55] != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v8 = a1[55];
    a1[55] = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 80LL))(a4);
  v10 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v11 = a1[57];
  a1[57] = v10;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 88LL))(a4);
  v13 = v12;
  if ( a1[58] != v12 )
  {
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v14 = a1[58];
    a1[58] = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 96LL))(a4);
  v16 = v15;
  if ( a1[59] != v15 )
  {
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v17 = a1[59];
    a1[59] = v16;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = a5;
  v80 = *a2;
  a1[4] = v80;
  if ( a1[54] != v18 )
  {
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v19 = a1[54];
    a1[54] = v18;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = a1[1];
  v21 = a1[57];
  if ( v20 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v21 + 48LL))(v21, a1 + 1);
  v23 = v22;
  if ( v22 < 0 )
  {
    sub_1800E45D0(retaddr, 117LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v22);
    return v23;
  }
  v24 = a1[57];
  v25 = a1 + 18;
  v26 = a1[18];
  if ( v26 )
  {
    *v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 48LL))(v24, a1 + 18);
  v28 = v27;
  if ( v27 < 0 )
  {
    sub_1800E45D0(retaddr, 118LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v27);
    return v28;
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[1] + 128LL))(a1[1], *v25, 0LL, 0LL);
  v30 = v29;
  if ( v29 < 0 )
  {
    sub_1800E45D0(retaddr, 119LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v29);
    return v30;
  }
  v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v25 + 128LL))(*v25, a1[16], 0LL, 0LL);
  v32 = v31;
  if ( v31 < 0 )
  {
    sub_1800E45D0(retaddr, 120LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v31);
    return v32;
  }
  if ( !a1[8] )
  {
    v33 = a1[8];
    v34 = a1[57];
    if ( v33 )
    {
      a1[8] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v34 + 80LL))(v34, a1 + 8);
    if ( v35 < 0 )
      goto LABEL_111;
  }
  v35 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[8] + 32LL))(a1[8]);
  if ( v35 < 0 || (v35 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[8] + 48LL))(a1[8]), v35 < 0) )
  {
LABEL_111:
    v73 = (unsigned int)v35;
    v74 = 123LL;
    goto LABEL_112;
  }
  v36 = a1[7];
  v37 = a1[57];
  a5 = v36;
  if ( v36 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(a5);
  }
  v38 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v37 + 88LL))(v37, a1 + 7);
  v35 = v38;
  if ( v38 < 0 )
  {
    v73 = (unsigned int)v38;
    v74 = 126LL;
LABEL_112:
    sub_1800E45D0(retaddr, v74, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v73);
    return (unsigned int)v35;
  }
  a1[68] = 0x3FF0000000000000LL;
  a1[69] = 0x3FF0000000000000LL;
  v39 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[7] + 32LL))(a1[7]);
  v35 = v39;
  if ( v39 < 0 )
  {
    v73 = (unsigned int)v39;
    v74 = 129LL;
    goto LABEL_112;
  }
  v40 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[7] + 48LL))(a1[7]);
  v35 = v40;
  if ( v40 < 0 )
  {
    v73 = (unsigned int)v40;
    v74 = 130LL;
    goto LABEL_112;
  }
  v41 = a1[57];
  v78[0] = a1[8];
  v78[1] = a1[7];
  v81 = 0LL;
  v42 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v41 + 120LL))(v41, v78, 2LL, &v81);
  v43 = v42;
  if ( v42 < 0 )
  {
    v75 = 135LL;
LABEL_96:
    sub_1800E45D0(retaddr, v75, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v42);
    goto LABEL_75;
  }
  v42 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v25 + 56LL))(*v25, v81);
  v43 = v42;
  if ( v42 < 0 )
  {
    v75 = 136LL;
    goto LABEL_96;
  }
  v44 = a1[22];
  v45 = a1[57];
  if ( v44 )
  {
    a1[22] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v46 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v45 + 168LL))(v45, a1 + 22);
  v43 = v46;
  if ( v46 < 0 )
  {
    v76 = (unsigned int)v46;
    v77 = 139LL;
LABEL_110:
    sub_1800E45D0(retaddr, v77, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v76);
    goto LABEL_75;
  }
  v47 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[22] + 32LL))(a1[22]);
  v43 = v47;
  if ( v47 < 0 )
  {
    v76 = (unsigned int)v47;
    v77 = 140LL;
    goto LABEL_110;
  }
  v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[1] + 80LL))(a1[1], a1[22]);
  v43 = v48;
  if ( v48 < 0 )
  {
    v76 = (unsigned int)v48;
    v77 = 141LL;
    goto LABEL_110;
  }
  a1[66] = 0LL;
  a1[67] = 0LL;
  v49 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 32LL))(a1[1]);
  v43 = v49;
  if ( v49 < 0 )
  {
    v76 = (unsigned int)v49;
    v77 = 146LL;
    goto LABEL_110;
  }
  v50 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[1] + 48LL))(a1[1]);
  v43 = v50;
  if ( v50 < 0 )
  {
    v76 = (unsigned int)v50;
    v77 = 147LL;
    goto LABEL_110;
  }
  v51 = a1[17];
  v52 = a1[57];
  if ( v51 )
  {
    a1[17] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  }
  v53 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v52 + 48LL))(v52, a1 + 17);
  v43 = v53;
  if ( v53 < 0 )
  {
    v76 = (unsigned int)v53;
    v77 = 152LL;
    goto LABEL_110;
  }
  v54 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[17] + 128LL))(a1[17], a1[1], 0LL, 0LL);
  v43 = v54;
  if ( v54 < 0 )
  {
    v76 = (unsigned int)v54;
    v77 = 153LL;
    goto LABEL_110;
  }
  v55 = v82;
  if ( (volatile signed __int32 *)a1[56] != v82 )
  {
    if ( v82 )
    {
      v56 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 8LL);
      if ( (char *)v56 == (char *)sub_180096DC0 )
        _InterlockedIncrement(v82 + 143);
      else
        v56(v82);
    }
    v57 = a1[56];
    a1[56] = v55;
    if ( v57 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = a1[56];
  v59 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v58 + 24LL);
  if ( (char *)v59 == (char *)sub_18007C0A0 )
  {
    v60 = a1[3];
    a5 = 0LL;
    v61 = *(__int64 (__fastcall **)(__int64, __int64))(v60 + 24);
    if ( v61 == sub_1800762C0 )
      v62 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a1[17])(a1[17], &unk_1805EE438, &a5);
    else
      v62 = v61((__int64)(a1 + 3), (__int64)&a5);
    v43 = v62;
    if ( v62 < 0 )
    {
      sub_1800E45D0(retaddr, 165LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v62);
      sub_1800CA7D0(&a5);
    }
    else
    {
      v63 = *(_QWORD *)(v58 + 144);
      v83 = 0LL;
      v64 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v63 + 128LL))(v63, a5, 0LL, 0LL);
      v43 = v64;
      if ( v64 < 0 )
        sub_1800E45D0(
          retaddr,
          178LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v64);
      v65 = v83;
      if ( v83 )
      {
        v83 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
      }
      v66 = a5;
      if ( a5 )
      {
        a5 = 0LL;
LABEL_73:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
    }
  }
  else if ( (char *)v59 == (char *)sub_18011DCA0 )
  {
    v69 = a1[3];
    v80 = 0LL;
    v70 = *(__int64 (__fastcall **)(__int64, __int64))(v69 + 24);
    if ( v70 == sub_1800762C0 )
      v71 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a1[17])(a1[17], &unk_1805EE438, &v80);
    else
      v71 = v70((__int64)(a1 + 3), (__int64)&v80);
    v43 = v71;
    if ( v71 < 0 )
    {
      sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v71);
      sub_1800CA7D0(&v80);
    }
    else
    {
      v72 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(v58 + 8) + 128LL))(
              *(_QWORD *)(v58 + 8),
              v80,
              0LL,
              0LL);
      v43 = v72;
      if ( v72 < 0 )
        sub_1800E45D0(retaddr, 48LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v72);
      v66 = v80;
      if ( v80 )
      {
        v80 = 0LL;
        goto LABEL_73;
      }
    }
  }
  else
  {
    v43 = v59(a1[56], a1 + 3, 0LL, 0LL);
  }
  if ( v43 < 0 )
  {
    v76 = (unsigned int)v43;
    v77 = 158LL;
    goto LABEL_110;
  }
LABEL_75:
  v67 = v81;
  if ( v81 )
  {
    v81 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  return (unsigned int)v43;
}
