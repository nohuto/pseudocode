/*
 * XREFs of sub_18005EDA4 @ 0x18005EDA4
 * Callers:
 *     sub_18005D03C @ 0x18005D03C (sub_18005D03C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002ADD4 @ 0x18002ADD4 (sub_18002ADD4.c)
 *     sub_1800441EC @ 0x1800441EC (sub_1800441EC.c)
 *     sub_18005C618 @ 0x18005C618 (sub_18005C618.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18005D358 @ 0x18005D358 (sub_18005D358.c)
 *     sub_18005E724 @ 0x18005E724 (sub_18005E724.c)
 *     sub_18005F160 @ 0x18005F160 (sub_18005F160.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_18009066C @ 0x18009066C (sub_18009066C.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005EDA4(
        __int64 a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
        _OWORD *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbx
  char v10; // r12
  __int128 v11; // xmm1
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int64 v14; // r15
  __int64 (__fastcall *v15)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  LANGID ThreadUILanguage; // ax
  unsigned int v20; // ebx
  __int64 v21; // rbx
  _QWORD *v22; // r14
  double *v23; // r13
  int v24; // eax
  __int64 (__fastcall *v25)(__int64, _QWORD); // rbx
  int v26; // eax
  double v27; // xmm0_8
  int v28; // eax
  __int64 (__fastcall *v29)(__int64, _OWORD *); // rbx
  int v30; // eax
  void (__fastcall *v31)(__int64); // rbx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // r9
  int v38; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v40; // [rsp+70h] [rbp+30h] BYREF

  v9 = a1 + 80;
  *(_OWORD *)(a1 + 216) = *(_OWORD *)a3;
  v10 = a2;
  v11 = *(_OWORD *)(a3 + 16);
  v40 = 0x100000001LL;
  *(_OWORD *)(a1 + 232) = v11;
  *(_OWORD *)(a1 + 248) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a1 + 264) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a1 + 280) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a1 + 296) = *(_OWORD *)(a3 + 80);
  *(_OWORD *)(a1 + 312) = *(_OWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 328) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a1 + 344) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)(a3 + 144);
  *(_QWORD *)(a1 + 376) = *(_QWORD *)(a3 + 160);
  v12 = a5;
  *(_OWORD *)(a1 + 388) = *a4;
  *(_OWORD *)(a1 + 408) = *v12;
  v13 = v12[1];
  *(_DWORD *)(a1 + 384) = a2;
  *(_OWORD *)(a1 + 424) = v13;
  sub_180008184((__int64 *)(a1 + 80));
  v14 = a8;
  v15 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a8 + 112LL);
  if ( v15 == sub_180099A10 )
    v16 = sub_180099A10(a8, 0, v40, (unsigned int)&unk_1805EE458, v9);
  else
    v16 = v15(a8, 0LL, v40, &unk_1805EE458, v9);
  v17 = v16;
  if ( v16 < 0 )
  {
    sub_1800E45D0(retaddr, 69LL, "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp", (unsigned int)v16);
    return v17;
  }
  if ( (v10 & 1) != 0 )
  {
    a8 = 0LL;
    sub_180008184(&a8);
    v18 = DWriteCreateFactory(0LL, &unk_1805ED9D8, &a8);
    v17 = v18;
    if ( v18 < 0 )
    {
      v33 = 75LL;
    }
    else
    {
      ThreadUILanguage = GetThreadUILanguage();
      v20 = sub_18005CB94(ThreadUILanguage) != 0;
      sub_180008184((__int64 *)(a1 + 456));
      v18 = sub_18005C618(
              a8,
              (__int64)L"Segoe MDL2 Assets",
              0x190u,
              (int)(float)-(float)((float)((float)*(int *)(a1 + 268) * (float)a6) / -72.0),
              2u,
              2u,
              v20,
              (__int64 *)(a1 + 456));
      v17 = v18;
      if ( v18 < 0 )
      {
        v33 = 85LL;
      }
      else
      {
        v18 = sub_1800441EC((__int64 *)(a1 + 464), a1);
        v17 = v18;
        if ( v18 >= 0 )
        {
          v40 = *(_QWORD *)(a1 + 464);
          v21 = v40;
          sub_180007414(&v40);
          v22 = (_QWORD *)(a1 + 448);
          sub_1800905C0(a1 + 448);
          v23 = (double *)(a1 + 216);
          v38 = a1 + 448;
          v24 = sub_18002ADD4((int)a1 + 216, (unsigned __int8)(v10 & 2) >> 1, v21, *(_QWORD *)(a1 + 456), v14);
          v17 = v24;
          if ( v24 < 0 )
          {
            v34 = (unsigned int)v24;
            v35 = 97LL;
          }
          else
          {
            v25 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 64LL);
            if ( v25 == sub_180073650 )
              v26 = sub_180073650(a1, *v22);
            else
              v26 = v25(a1, *v22);
            v17 = v26;
            if ( v26 >= 0 )
            {
              sub_180007844(&v40);
              sub_180008184(&a8);
              goto LABEL_13;
            }
            v34 = (unsigned int)v26;
            v35 = 99LL;
          }
          sub_1800E45D0(retaddr, v35, "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp", v34);
          sub_180007844(&v40);
LABEL_34:
          sub_180008184(&a8);
          return v17;
        }
        v33 = 87LL;
      }
    }
    sub_1800E45D0(retaddr, v33, "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp", (unsigned int)v18);
    goto LABEL_34;
  }
  v23 = (double *)(a1 + 216);
LABEL_13:
  a5 = 0LL;
  sub_1800905C0(&a5);
  v27 = sub_18005D358(v23);
  v28 = sub_18005E724((int)a1 + 388, v27, *(_DWORD *)(a1 + 232), (unsigned __int8)(v10 & 2) >> 1, a7, v14, v38, &a5);
  v17 = v28;
  if ( v28 < 0 )
  {
    v36 = 105LL;
LABEL_39:
    v37 = (unsigned int)v28;
    goto LABEL_40;
  }
  v29 = *(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 64LL);
  if ( (char *)v29 == (char *)sub_180073650 )
    v30 = sub_180073650(a1, a5);
  else
    v30 = v29(a1, a5);
  v17 = v30;
  if ( v30 >= 0 )
  {
    v28 = sub_18009066C(&a5, a1 + 440);
    v17 = v28;
    if ( v28 >= 0 )
    {
      v31 = *(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 200) + 40LL);
      if ( (char *)v31 == (char *)sub_18005F160 )
        sub_18005F160(a1 + 200);
      else
        v31(a1 + 200);
      v17 = 0;
      goto LABEL_21;
    }
    v36 = 107LL;
    goto LABEL_39;
  }
  v37 = (unsigned int)v30;
  v36 = 106LL;
LABEL_40:
  sub_1800E45D0(retaddr, v36, "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp", v37);
LABEL_21:
  sub_1800905C0(&a5);
  return v17;
}
