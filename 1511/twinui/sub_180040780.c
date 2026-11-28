/*
 * XREFs of sub_180040780 @ 0x180040780
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180011F80 @ 0x180011F80 (sub_180011F80.c)
 *     sub_1800121C0 @ 0x1800121C0 (sub_1800121C0.c)
 *     sub_180013E1C @ 0x180013E1C (sub_180013E1C.c)
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_1800406BC @ 0x1800406BC (sub_1800406BC.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050A9EC @ 0x18050A9EC (sub_18050A9EC.c)
 *     sub_18050ACC8 @ 0x18050ACC8 (sub_18050ACC8.c)
 */

__int64 __fastcall sub_180040780(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r13
  _RTL_CRITICAL_SECTION *v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  void (__fastcall *v13)(__int64, unsigned int); // rsi
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, _QWORD, void *, __int128 *); // rbx
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, __int64, unsigned int, __int64); // rdi
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // [rsp+20h] [rbp-71h] BYREF
  __int64 v34; // [rsp+28h] [rbp-69h] BYREF
  int v35; // [rsp+30h] [rbp-61h] BYREF
  _RTL_CRITICAL_SECTION *v36; // [rsp+38h] [rbp-59h] BYREF
  int v37; // [rsp+40h] [rbp-51h]
  __int128 v38; // [rsp+48h] [rbp-49h] BYREF
  __int128 v39; // [rsp+58h] [rbp-39h] BYREF
  _DWORD v40[10]; // [rsp+68h] [rbp-29h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v5 = a1 - 160;
  if ( a1 == 160 )
    v10 = 0LL;
  else
    v10 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v36 = v10;
  v37 = sub_1801142CC(v10);
  v11 = sub_18001401C(a1 - 144, 0LL, 0);
  v12 = v11;
  if ( v11 < 0 )
  {
    v21 = 75LL;
LABEL_60:
    sub_1800E45D0(retaddr, v21, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", (unsigned int)v11);
    goto LABEL_21;
  }
  v13 = *(void (__fastcall **)(__int64, unsigned int))(**(_QWORD **)(a1 - 112) + 248LL);
  if ( v13 == sub_180011F80 )
    sub_180011F80(*(_QWORD *)(a1 - 112), 7u);
  else
    v13(*(_QWORD *)(a1 - 112), 7u);
  v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 24LL))(a4, &v35);
  v12 = v11;
  if ( v11 < 0 )
  {
    v21 = 81LL;
    goto LABEL_60;
  }
  if ( a3 && !sub_1800406BC(v14, a3, a4) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a3,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 87LL;
      goto LABEL_60;
    }
    goto LABEL_20;
  }
  if ( a2 && !sub_1800406BC(v14, a2, a4) )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
            *(_QWORD *)(a1 - 112),
            a2,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 93LL;
      goto LABEL_60;
    }
    goto LABEL_20;
  }
  if ( !v35 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 224LL))(
            *(_QWORD *)(a1 - 112),
            0LL,
            0LL,
            0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v21 = 98LL;
      goto LABEL_60;
    }
    goto LABEL_20;
  }
  if ( v35 != 1 )
  {
    v33 = 0LL;
    v34 = 0LL;
    sub_180008184(&v34);
    sub_180008184(&v33);
    if ( (int)sub_18050ACC8(v5, a4, &v33, &v34) >= 0 )
    {
      v24 = v33;
      v38 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 104LL))(v33, &v38);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 118LL;
LABEL_49:
        sub_1800E45D0(
          retaddr,
          v26,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (unsigned int)v25);
LABEL_55:
        sub_180008184(&v34);
        v23 = &v33;
        goto LABEL_56;
      }
      v27 = v34;
      v39 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v34 + 104LL))(v34, &v39);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 120LL;
        goto LABEL_49;
      }
      v28 = DWORD2(v38);
      v29 = v39 - DWORD2(v38);
      if ( (int)v39 - DWORD2(v38) > 0 )
      {
        DWORD2(v38) += v29 / 2;
        LODWORD(v39) = v29 / 2 + v28;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 - 112) + 24LL))(*(_QWORD *)(a1 - 112), v40);
      v30 = sub_180039F38(v40);
      DWORD2(v38) += v30 / -2;
      LODWORD(v39) = v30 + DWORD2(v38);
      v25 = sub_18050A9EC(v5, v24, &v38, 0LL);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 139LL;
        goto LABEL_49;
      }
      v25 = sub_18050A9EC(v5, v27, &v39, 1LL);
      v12 = v25;
      if ( v25 < 0 )
      {
        v26 = 140LL;
        goto LABEL_49;
      }
LABEL_58:
      sub_180008184(&v34);
      v19 = &v33;
      goto LABEL_19;
    }
    *(_QWORD *)&v38 = 0LL;
    sub_180008184((__int64 *)&v38);
    v31 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int128 *))(*(_QWORD *)a4 + 32LL))(
            a4,
            0LL,
            &unk_1805F0E38,
            &v38);
    v12 = v31;
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 - 112) + 216LL))(
              *(_QWORD *)(a1 - 112),
              v38,
              0LL,
              0LL);
      v12 = v31;
      if ( v31 >= 0 )
      {
        sub_180008184((__int64 *)&v38);
        goto LABEL_58;
      }
      v32 = 147LL;
    }
    else
    {
      v32 = 146LL;
    }
    sub_1800E45D0(retaddr, v32, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", (unsigned int)v31);
    sub_180008184((__int64 *)&v38);
    goto LABEL_55;
  }
  *(_QWORD *)&v38 = 0LL;
  sub_180008184((__int64 *)&v38);
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int128 *))(*(_QWORD *)a4 + 32LL);
  if ( (char *)v15 == (char *)sub_18008BB90 )
    v16 = sub_18008BB90(a4, 0LL, &unk_1805F0E38, &v38);
  else
    v16 = v15(a4, 0LL, &unk_1805F0E38, &v38);
  v12 = v16;
  if ( v16 < 0 )
  {
    v22 = 104LL;
LABEL_37:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v12);
    v23 = (__int64 *)&v38;
LABEL_56:
    sub_180008184(v23);
    goto LABEL_21;
  }
  v17 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, __int64))(**(_QWORD **)(a1 - 112) + 216LL);
  if ( v17 == sub_1800121C0 )
    v18 = sub_1800121C0(*(_QWORD *)(a1 - 112), v38, 0, 0LL);
  else
    v18 = v17(*(_QWORD *)(a1 - 112), v38, 0, 0LL);
  v12 = v18;
  if ( v18 < 0 )
  {
    v22 = 105LL;
    goto LABEL_37;
  }
  v19 = (__int64 *)&v38;
LABEL_19:
  sub_180008184(v19);
LABEL_20:
  *(_DWORD *)(a1 - 72) = (8 * (a5 & 1)) | 1;
  v11 = sub_180013E1C(a1 - 144, 0);
  v12 = v11;
  if ( v11 < 0 )
  {
    v21 = 154LL;
    goto LABEL_60;
  }
LABEL_21:
  sub_1801132E8(&v36);
  return v12;
}
