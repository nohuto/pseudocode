/*
 * XREFs of sub_1800AD5EC @ 0x1800AD5EC
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 * Callees:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A9240 @ 0x1800A9240 (sub_1800A9240.c)
 *     sub_1800A9280 @ 0x1800A9280 (sub_1800A9280.c)
 *     sub_1800A9300 @ 0x1800A9300 (sub_1800A9300.c)
 *     sub_1800A9340 @ 0x1800A9340 (sub_1800A9340.c)
 *     sub_1800A9380 @ 0x1800A9380 (sub_1800A9380.c)
 *     sub_1800A9400 @ 0x1800A9400 (sub_1800A9400.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180132980 @ 0x180132980 (sub_180132980.c)
 *     sub_1801329EC @ 0x1801329EC (sub_1801329EC.c)
 *     sub_180132A58 @ 0x180132A58 (sub_180132A58.c)
 *     sub_180132AC4 @ 0x180132AC4 (sub_180132AC4.c)
 *     sub_18013F8D0 @ 0x18013F8D0 (sub_18013F8D0.c)
 *     sub_18014312C @ 0x18014312C (sub_18014312C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AD5EC(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, HSTRING, PSRWLOCK *); // rsi
  int v5; // eax
  unsigned int v6; // r13d
  __int64 *v7; // rsi
  __int64 (__fastcall *v8)(volatile signed __int64 *, __int128 *, __int64 *); // r14
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // r15
  __int64 v11; // r14
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, __int64, __int64); // r15
  __int64 v14; // r12
  int v15; // eax
  __int64 (__fastcall *v16)(__int64, __int64, __int64); // r13
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, __int64); // r13
  __int64 v21; // rsi
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, __int64, __int64); // r13
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // eax
  __int64 (__fastcall *v28)(__int64, __int64, __int64); // rbx
  __int64 v29; // r13
  __int64 v30; // r8
  __int64 v31; // rbx
  int v32; // eax
  void (__fastcall *v33)(__int64); // rbx
  void (__fastcall *v34)(__int64); // rbx
  void (__fastcall *v35)(__int64); // rbx
  void (__fastcall *v36)(__int64); // rbx
  void (__fastcall *v37)(__int64); // rbx
  __int64 v39; // rdx
  __int64 v40; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v41)(__int64, __int64, __int64); // [rsp+28h] [rbp-38h]
  volatile signed __int64 *v42; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v44; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]

  v42 = 0LL;
  v41 = (__int64 (__fastcall *)(__int64, __int64, __int64))a1;
  sub_18010C694(&v42);
  v44 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Cortana", 0x29u, 0x28u);
  v4 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)a2 + 48LL);
  if ( v4 == sub_18009B8B0 )
    v5 = sub_18009B8B0(a2, v44, (PSRWLOCK *)&v42);
  else
    v5 = v4(a2, v44, (PSRWLOCK *)&v42);
  v6 = v5;
  if ( v5 < 0 )
  {
    v39 = 695LL;
LABEL_49:
    sub_1800E45D0(retaddr, v39, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v6);
    goto LABEL_44;
  }
  v7 = (__int64 *)(a1 + 88);
  sub_1800CA7D0(a1 + 88);
  v8 = **(__int64 (__fastcall ***)(volatile signed __int64 *, __int128 *, __int64 *))v42;
  if ( (char *)v8 == (char *)sub_1800A95F0 )
    v9 = sub_1800A95F0(v42, &xmmword_1805EF1D0, (__int64 *)(a1 + 88));
  else
    v9 = v8(v42, &xmmword_1805EF1D0, (__int64 *)(a1 + 88));
  v6 = v9;
  if ( v9 < 0 )
  {
    v39 = 696LL;
    goto LABEL_49;
  }
  sub_180132980(&v40, a1);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v7 + 216LL);
  v11 = v40;
  if ( v10 == sub_1800A9340 )
    v12 = sub_1800A9340(*v7, v40, a1 + 160);
  else
    v12 = v10(*v7, v40, a1 + 160);
  v6 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 704LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v12);
  }
  else
  {
    sub_1801329EC(&v40, a1);
    v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v7 + 232LL);
    v14 = v40;
    if ( v13 == sub_1800A9300 )
      v15 = sub_1800A9300(*v7, v40, a1 + 168);
    else
      v15 = v13(*v7, v40, a1 + 168);
    v6 = v15;
    if ( v15 < 0 )
    {
      sub_1800E45D0(retaddr, 712LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v15);
    }
    else
    {
      sub_18014312C(&v40, a1);
      v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v7 + 264LL);
      v17 = v40;
      if ( v16 == sub_1800A9280 )
        v18 = sub_1800A9280(*v7, v40, a1 + 176);
      else
        v18 = v16(*v7, v40, a1 + 176);
      v6 = v18;
      if ( v18 < 0 )
      {
        sub_1800E45D0(retaddr, 723LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v18);
      }
      else
      {
        sub_180132A58(&v40, a1);
        v19 = *v7;
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v7 + 280LL);
        v21 = v40;
        if ( v20 == sub_1800A9240 )
          v22 = sub_1800A9240(v19, v40, a1 + 184);
        else
          v22 = v20(v19, v40, a1 + 184);
        v6 = v22;
        if ( v22 < 0 )
        {
          sub_1800E45D0(retaddr, 733LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v22);
        }
        else
        {
          sub_18013F8D0(&v40, a1);
          v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 88) + 168LL);
          v24 = a1 + 192;
          v25 = *(_QWORD *)(a1 + 88);
          v26 = v40;
          if ( v23 == sub_1800A9400 )
            v27 = sub_1800A9400(v25, v40, v24);
          else
            v27 = v23(v25, v40, v24);
          v6 = v27;
          if ( v27 < 0 )
          {
            sub_1800E45D0(retaddr, 741LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", (unsigned int)v27);
          }
          else
          {
            v28 = v41;
            sub_180132AC4(&v40, v41);
            v29 = *((_QWORD *)v28 + 11);
            v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 200LL);
            v30 = (__int64)v28 + 200;
            v31 = v40;
            if ( v41 == sub_1800A9380 )
              v32 = sub_1800A9380(v29, v40, v30);
            else
              v32 = v41(v29, v40, v30);
            v6 = v32;
            if ( v32 < 0 )
              sub_1800E45D0(
                retaddr,
                758LL,
                "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
                (unsigned int)v32);
            else
              v6 = 0;
            if ( v31 )
            {
              v41 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v31 + 16LL);
              if ( (char *)v41 == (char *)sub_1800CE370 )
                sub_1800CE370(v31);
              else
                ((void (__fastcall *)(__int64))v41)(v31);
            }
          }
          if ( v26 )
          {
            v33 = *(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL);
            if ( (char *)v33 == (char *)sub_1800CE370 )
              sub_1800CE370(v26);
            else
              v33(v26);
          }
        }
        if ( v21 )
        {
          v34 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL);
          if ( (char *)v34 == (char *)sub_1800CE370 )
            sub_1800CE370(v21);
          else
            v34(v21);
        }
      }
      if ( v17 )
      {
        v35 = *(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL);
        if ( (char *)v35 == (char *)sub_1800CE370 )
          sub_1800CE370(v17);
        else
          v35(v17);
      }
    }
    if ( v14 )
    {
      v36 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
      if ( (char *)v36 == (char *)sub_1800CE370 )
        sub_1800CE370(v14);
      else
        v36(v14);
    }
  }
  if ( v11 )
  {
    v37 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v37 == (char *)sub_1800CE370 )
      sub_1800CE370(v11);
    else
      v37(v11);
  }
LABEL_44:
  sub_18010C694(&v42);
  return v6;
}
