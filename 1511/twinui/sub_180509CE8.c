/*
 * XREFs of sub_180509CE8 @ 0x180509CE8
 * Callers:
 *     sub_18050A440 @ 0x18050A440 (sub_18050A440.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A0CC @ 0x18059A0CC (sub_18059A0CC.c)
 */

__int64 __fastcall sub_180509CE8(__int64 a1, int a2, _DWORD *a3)
{
  int v6; // esi
  int v7; // esi
  int v8; // esi
  int v9; // esi
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 *v16; // rcx
  int v18; // r15d
  int v19; // esi
  int v20; // eax
  __int64 v21; // rdi
  int v22; // r12d
  int v23; // eax
  __int128 v24; // xmm6
  __int64 v25; // rdi
  int v26; // eax
  __int64 *v27; // rcx
  int v28; // eax
  __int64 v29; // rdi
  int v30; // esi
  int v31; // r10d
  int v32; // r8d
  __int64 v33; // rdi
  int v34; // eax
  int v35; // edx
  int v36; // eax
  __int64 v37; // rdi
  int v38; // esi
  int v39; // r10d
  int v40; // r8d
  __int64 v41; // rdi
  int v42; // eax
  __int64 v43; // rdi
  __int64 v44; // rdi
  __int64 v45; // [rsp+28h] [rbp-59h] BYREF
  __int64 v46; // [rsp+30h] [rbp-51h] BYREF
  __int128 v47; // [rsp+38h] [rbp-49h] BYREF
  __int128 v48; // [rsp+48h] [rbp-39h] BYREF
  __int128 v49; // [rsp+58h] [rbp-29h] BYREF
  int v50; // [rsp+68h] [rbp-19h]
  __int128 v51; // [rsp+88h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), &v49);
  if ( !a2 )
  {
    v42 = sub_180039F38(&v49);
    v45 = 0LL;
    v43 = *(_QWORD *)(a1 + 48);
    v38 = v42;
    sub_180008184(&v45);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v43 + 88LL))(
            v43,
            0LL,
            &unk_1805FCF40,
            &v45);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 122;
      goto LABEL_17;
    }
    *(_QWORD *)&v47 = v49;
    HIDWORD(v47) = HIDWORD(v49);
    DWORD2(v47) = *a3 - v38 / 2;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v47);
    v46 = 0LL;
    v44 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v46);
    v34 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v44 + 88LL))(
            v44,
            1LL,
            &unk_1805FCF40,
            &v46);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 128;
      goto LABEL_43;
    }
LABEL_44:
    *(_QWORD *)((char *)&v48 + 4) = *(_QWORD *)((char *)&v49 + 4);
    HIDWORD(v48) = HIDWORD(v49);
    LODWORD(v48) = v38 + DWORD2(v47);
    goto LABEL_45;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v36 = sub_180039F38(&v49);
    v45 = 0LL;
    v37 = *(_QWORD *)(a1 + 48);
    v38 = v36;
    sub_180008184(&v45);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v37 + 88LL))(
            v37,
            0LL,
            &unk_1805FCF40,
            &v45);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 141;
      goto LABEL_17;
    }
    v39 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v45 + 64LL))(v45, &v49);
    v40 = 320 * v50 / 100 + 2 * (v50 / 100);
    HIDWORD(v47) = HIDWORD(v49);
    *(_QWORD *)&v47 = v49;
    if ( v39 > v40 )
      v40 = v39;
    DWORD2(v47) = v49 + v40;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v47);
    v46 = 0LL;
    v41 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v46);
    v34 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v41 + 88LL))(
            v41,
            1LL,
            &unk_1805FCF40,
            &v46);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 151;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v28 = sub_180039F38(&v49);
    v45 = 0LL;
    v29 = *(_QWORD *)(a1 + 48);
    v30 = v28;
    sub_180008184(&v45);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v29 + 88LL))(
            v29,
            1LL,
            &unk_1805FCF40,
            &v45);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 164;
      goto LABEL_17;
    }
    v31 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v45 + 64LL))(v45, &v49);
    *(_QWORD *)((char *)&v47 + 4) = *(_QWORD *)((char *)&v49 + 4);
    v32 = 320 * v50 / 100 + 2 * (v50 / 100);
    HIDWORD(v47) = HIDWORD(v49);
    if ( v31 > v32 )
      v32 = v31;
    LODWORD(v47) = DWORD2(v49) - v32;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v47);
    v46 = 0LL;
    v33 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v46);
    v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v33 + 88LL))(
            v33,
            0LL,
            &unk_1805FCF40,
            &v46);
    v12 = v34;
    if ( v34 < 0 )
    {
      v35 = 174;
LABEL_43:
      sub_1800E45D0((int)retaddr, v35, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v34);
      sub_180008184(&v46);
      goto LABEL_18;
    }
    *(_QWORD *)&v48 = v49;
    HIDWORD(v48) = HIDWORD(v49);
    DWORD2(v48) = v47 - v30;
LABEL_45:
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v48);
    sub_180008184(&v46);
LABEL_46:
    v27 = &v45;
    goto LABEL_47;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v18 = v49;
    v19 = DWORD2(v49);
    v47 = v49;
    v20 = sub_180039F38(&v49);
    v46 = 0LL;
    v21 = *(_QWORD *)(a1 + 48);
    v22 = v20;
    sub_180008184(&v46);
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v21 + 88LL))(
            v21,
            0LL,
            &unk_1805FCF40,
            &v46);
    v12 = v23;
    if ( v23 >= 0 )
    {
      v24 = v47;
      v48 = v47;
      DWORD2(v48) = v18 + (v19 - v18 - v22) / 2;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v48);
      v45 = 0LL;
      v25 = *(_QWORD *)(a1 + 48);
      sub_180008184(&v45);
      v26 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v25 + 88LL))(
              v25,
              1LL,
              &unk_1805FCF40,
              &v45);
      v12 = v26;
      if ( v26 >= 0 )
      {
        v51 = v24;
        LODWORD(v51) = v22 + DWORD2(v48);
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v51);
        sub_180008184(&v45);
        v27 = &v46;
LABEL_47:
        sub_180008184(v27);
        return 0LL;
      }
      sub_1800E45D0((int)retaddr, 195, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v26);
      sub_180008184(&v45);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 188, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v23);
    }
    v16 = &v46;
    goto LABEL_19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v45 = 0LL;
    v15 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v45);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v15 + 88LL))(
            v15,
            1LL,
            &unk_1805FCF40,
            &v45);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 84;
      goto LABEL_17;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v49);
    v11 = sub_18059A0CC(a1 + 16, 0LL, 3LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 88;
      goto LABEL_17;
    }
LABEL_11:
    v14 = v45;
    sub_180008184((__int64 *)(a1 + 72));
    if ( (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, &unk_1805F0E38, a1 + 72) >= 0 )
      *(_DWORD *)(a1 + 88) |= 2u;
    goto LABEL_46;
  }
  if ( v9 == 1 )
  {
    v45 = 0LL;
    v10 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v45);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v10 + 88LL))(
            v10,
            0LL,
            &unk_1805FCF40,
            &v45);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 102;
LABEL_17:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v11);
LABEL_18:
      v16 = &v45;
LABEL_19:
      sub_180008184(v16);
      return v12;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v45 + 96LL))(v45, 0LL, &v49);
    v11 = sub_18059A0CC(a1 + 16, 1LL, 4LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 106;
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  return 0LL;
}
