/*
 * XREFs of sub_18000E42C @ 0x18000E42C
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180044C2C @ 0x180044C2C (sub_180044C2C.c)
 *     sub_180044EF0 @ 0x180044EF0 (sub_180044EF0.c)
 *     sub_180045398 @ 0x180045398 (sub_180045398.c)
 *     sub_18004762C @ 0x18004762C (sub_18004762C.c)
 *     sub_180049480 @ 0x180049480 (sub_180049480.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_1800ABCF4 @ 0x1800ABCF4 (sub_1800ABCF4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145AFC @ 0x180145AFC (sub_180145AFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18000E42C(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdi
  int v22; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  HWND hWnd[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h] BYREF
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  _BYTE v34[72]; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v36; // [rsp+E0h] [rbp+67h] BYREF
  int v37; // [rsp+F8h] [rbp+7Fh] BYREF

  v33 = -2LL;
  v32 = a3;
  v5 = a1 + 79;
  if ( a1[79] )
    sub_1800ABCF4();
  v29 = 0LL;
  sub_180008184(&v29);
  v6 = sub_18004762C(&v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1008LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v6);
    goto LABEL_24;
  }
  v30 = 0LL;
  v8 = sub_180045398(&v29, &v30);
  v7 = v8;
  if ( v8 < 0 )
  {
    v24 = 1011LL;
  }
  else
  {
    v8 = sub_18005C8B4(a1[63], v9, (unsigned int)hWnd, (unsigned int)&v37, (__int64)&v36, (__int64)v34, 0LL);
    v7 = v8;
    if ( v8 < 0 )
    {
      v24 = 1017LL;
    }
    else
    {
      v10 = (int)*(float *)&v32;
      v11 = (int)*((float *)&v32 + 1);
      if ( v37 == 2 )
      {
        v12 = LODWORD(hWnd[1]) - v10;
        LODWORD(hWnd[0]) = LODWORD(hWnd[1]) - v10;
      }
      else
      {
        v12 = (int)hWnd[0];
      }
      if ( v37 == 3 )
      {
        v13 = HIDWORD(hWnd[1]) - v11;
        HIDWORD(hWnd[0]) = HIDWORD(hWnd[1]) - v11;
      }
      else
      {
        v13 = HIDWORD(hWnd[0]);
      }
      LODWORD(hWnd[1]) = v10 + v12;
      HIDWORD(hWnd[1]) = v13 + v11;
      v8 = sub_180049480(hWnd, &v36);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v14 = v36;
        sub_1800CEB98(hWnd, &v36);
        v27 = 0LL;
        v15 = v29;
        sub_180145AFC(&v27);
        v17 = sub_180044C2C(v16, &v27, v14, v15);
        v7 = v17;
        if ( v17 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            1045LL,
            "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (unsigned int)v17);
LABEL_21:
          sub_180145AFC(&v27);
          if ( LOBYTE(hWnd[1]) )
          {
            LOBYTE(hWnd[1]) = 0;
            DestroyWindow(hWnd[0]);
          }
          goto LABEL_23;
        }
        v28 = 0LL;
        v18 = v27;
        sub_1800CA7D0(&v28);
        v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL);
        if ( (char *)v19 == (char *)sub_180044EF0 )
          v20 = sub_180044EF0(v18, &v28);
        else
          v20 = v19(v18, &v28);
        v7 = v20;
        if ( v20 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            1048LL,
            "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (unsigned int)v20);
          goto LABEL_20;
        }
        v31 = 0LL;
        v21 = v30;
        sub_1800CA7D0(&v31);
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)v21 + 232LL))(
                v21,
                a2,
                &unk_180609108,
                &v31);
        v7 = v22;
        if ( v22 < 0 )
        {
          v25 = 1053LL;
        }
        else
        {
          v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 24LL))(v31, v28);
          v7 = v22;
          if ( v22 < 0 )
          {
            v25 = 1054LL;
          }
          else
          {
            v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
            v7 = v22;
            if ( v22 >= 0 )
            {
              sub_180145AFC(v5);
              sub_180007414(&v27);
              *v5 = v27;
              a1[80] = v14;
              LOBYTE(hWnd[1]) = 0;
              v7 = 0;
LABEL_19:
              sub_1800CA7D0(&v31);
LABEL_20:
              sub_1800CA7D0(&v28);
              goto LABEL_21;
            }
            v25 = 1055LL;
          }
        }
        sub_1800E45D0(
          retaddr,
          v25,
          "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (unsigned int)v22);
        goto LABEL_19;
      }
      v24 = 1038LL;
    }
  }
  sub_1800E45D0(retaddr, v24, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v8);
LABEL_23:
  sub_1800CA7D0(&v30);
LABEL_24:
  sub_180008184(&v29);
  return v7;
}
