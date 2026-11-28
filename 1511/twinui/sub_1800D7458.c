/*
 * XREFs of sub_1800D7458 @ 0x1800D7458
 * Callers:
 *     sub_1800D7350 @ 0x1800D7350 (sub_1800D7350.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 *     sub_18001E860 @ 0x18001E860 (sub_18001E860.c)
 *     sub_1800D7AB0 @ 0x1800D7AB0 (sub_1800D7AB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1801462A0 @ 0x1801462A0 (sub_1801462A0.c)
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800D7458(_QWORD *a1, _QWORD *a2)
{
  int v2; // r8d
  unsigned int v3; // esi
  int v6; // r8d
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, __int64, __int64, __int64); // r15
  __int64 v14; // rdi
  int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rbx
  unsigned int v20; // esi
  unsigned int v21; // r14d
  void (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD); // rdi
  int v23; // r8d
  __int64 v24; // rbx
  void (__fastcall *v25)(_QWORD); // rdi
  __int64 v26; // rbx
  HWND (__fastcall *v27)(__int64, unsigned int, int); // rdi
  __int64 v28; // rdi
  int v29; // eax
  unsigned int v30; // esi
  __int64 (__fastcall *v31)(_QWORD **, __int64, unsigned int); // rdi
  __int64 v32; // rdi
  __int64 v33; // rbx
  unsigned int v34; // esi
  unsigned int v35; // r14d
  __int64 (__fastcall *v36)(__int64, __int64, unsigned int, int, RECT *); // rdi
  int v37; // r8d
  __int64 v38; // rdi
  __int64 v39; // rdi
  void (__fastcall *v40)(__int64, RECT *); // rbx
  __int64 v41; // rdi
  __int64 v42; // rdx
  RECT v43; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v45; // [rsp+68h] [rbp+28h] BYREF

  v2 = *((_DWORD *)a2 + 2);
  v3 = 0;
  if ( !v2 )
  {
    if ( !a1[16] )
      return;
    v32 = a1[13];
    v45 = 0LL;
    sub_180008184(&v45);
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, *a2, &v45);
    if ( v29 >= 0 )
    {
      v33 = a1[16];
      v34 = *((_DWORD *)a2 + 5);
      v35 = *((_DWORD *)a2 + 4);
      v43 = *(RECT *)(a2 + 3);
      v36 = *(__int64 (__fastcall **)(__int64, __int64, unsigned int, int, RECT *))(*(_QWORD *)v33 + 32LL);
      if ( v36 == sub_18001E860 )
        sub_18001E860(v33, v45, v35, v34, &v43);
      else
        v36(v33, v45, v35, v34, &v43);
      goto LABEL_31;
    }
    v42 = 363LL;
    goto LABEL_57;
  }
  v6 = v2 - 1;
  if ( !v6 )
  {
    if ( a1[15] || a1[17] )
    {
      v7 = a1[13];
      v45 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, *a2, &v45);
      if ( v8 < 0 )
      {
        sub_180145174(
          retaddr,
          319LL,
          "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (unsigned int)v8);
      }
      else
      {
        v9 = a1[15];
        if ( v9 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _WORD))(*(_QWORD *)v9 + 24LL))(
            a1[15],
            v45,
            a2[2],
            a2[3],
            *((_WORD *)a2 + 16));
        v10 = a1[17];
        if ( v10 )
        {
          v11 = a2[3];
          v12 = a2[2];
          v13 = *(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 48LL);
          if ( (char *)v13 == (char *)sub_1800D7AB0 )
            sub_1800D7AB0(v10, v45, v12, v11);
          else
            v13(v10, v45, v12, v11);
        }
      }
      v14 = v45;
      if ( v45 )
      {
        v45 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    return;
  }
  v15 = v6 - 1;
  if ( !v15 )
  {
    if ( !a1[14] )
      return;
    v28 = a1[13];
    v45 = 0LL;
    sub_180008184(&v45);
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, *a2, &v45);
    if ( v29 >= 0 )
    {
      v30 = *((_DWORD *)a2 + 4);
      v31 = *(__int64 (__fastcall **)(_QWORD **, __int64, unsigned int))(*(_QWORD *)a1[14] + 32LL);
      if ( v31 == sub_180018A40 )
        sub_180018A40((_QWORD **)a1[14], v45, v30);
      else
        v31((_QWORD **)a1[14], v45, v30);
      goto LABEL_31;
    }
    v42 = 345LL;
    goto LABEL_57;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v23 = v18 - 1;
        if ( v23 )
        {
          v37 = v23 - 1;
          if ( v37 )
          {
            if ( v37 == 1 )
            {
              v38 = a1[17];
              if ( v38 )
              {
                LOBYTE(v3) = *((_DWORD *)a2 + 4) == 0;
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v38 + 64LL))(a1[17], v3);
              }
            }
          }
          else
          {
            v39 = a1[17];
            if ( v39 )
            {
              v40 = *(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v39 + 56LL);
              v43 = *(RECT *)(a2 + 3);
              v40(v39, &v43);
            }
          }
        }
        else
        {
          v24 = a1[17];
          if ( v24 )
          {
            v25 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 32LL);
            if ( (char *)v25 == (char *)sub_1801462A0 )
              sub_1801462A0(a1[17]);
            else
              v25(a1[17]);
          }
        }
      }
      else
      {
        v19 = a1[17];
        if ( v19 )
        {
          v20 = *((_DWORD *)a2 + 4);
          v21 = *((_DWORD *)a2 + 6);
          v22 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL);
          if ( (char *)v22 == (char *)sub_180146360 )
            sub_180146360(a1[17], *a2, v21, v20);
          else
            v22(a1[17], *a2, v21, v20);
        }
      }
      return;
    }
    if ( !a1[16] || GetKeyState(1) >= 0 )
      return;
    v41 = a1[13];
    v45 = 0LL;
    sub_180008184(&v45);
    v29 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 48LL))(v41, *a2, &v45);
    if ( v29 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)a1[16] + 40LL))(
        a1[16],
        v45,
        *((unsigned int *)a2 + 4));
LABEL_31:
      sub_180008184(&v45);
      return;
    }
    v42 = 381LL;
LABEL_57:
    sub_180145174(
      retaddr,
      v42,
      "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (unsigned int)v29);
    goto LABEL_31;
  }
  v26 = a1[14];
  if ( v26 )
  {
    v27 = *(HWND (__fastcall **)(__int64, unsigned int, int))(*(_QWORD *)v26 + 40LL);
    if ( v27 == sub_180018930 )
      sub_180018930(a1[14], a2[2], a2[3]);
    else
      v27(a1[14], a2[2], a2[3]);
  }
}
