/*
 * XREFs of sub_18004FE6C @ 0x18004FE6C
 * Callers:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_180050488 @ 0x180050488 (sub_180050488.c)
 *     sub_18005054C @ 0x18005054C (sub_18005054C.c)
 *     sub_180050744 @ 0x180050744 (sub_180050744.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_1800B3980 @ 0x1800B3980 (sub_1800B3980.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004FE6C(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  char v7; // di
  int v8; // eax
  wchar_t *v9; // r14
  int v10; // ebx
  unsigned __int64 v11; // rbx
  wchar_t *v12; // rax
  wchar_t *v13; // r13
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rbx
  HRESULT v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r10
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  char v27; // si
  bool v28; // r13
  int v29; // eax
  __int64 v30; // rdi
  __int64 v31; // rdi
  int v32; // eax
  void *v33; // r8
  _WORD *v34; // rcx
  __int64 v35; // rdx
  char *v36; // r9
  __int16 v37; // ax
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 *v47; // [rsp+38h] [rbp-99h] BYREF
  __int64 v48; // [rsp+40h] [rbp-91h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-89h] BYREF
  __int64 v50; // [rsp+50h] [rbp-81h] BYREF
  LPVOID v51; // [rsp+58h] [rbp-79h] BYREF
  __int64 v52; // [rsp+60h] [rbp-71h]
  __int64 v53; // [rsp+68h] [rbp-69h]
  __int64 v54; // [rsp+70h] [rbp-61h] BYREF
  wchar_t *Str; // [rsp+78h] [rbp-59h] BYREF
  unsigned __int64 v56; // [rsp+80h] [rbp-51h]
  __int64 v57; // [rsp+88h] [rbp-49h]
  __int64 v58; // [rsp+90h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-39h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-31h]
  __int64 v61; // [rsp+A8h] [rbp-29h]
  _BYTE v62[80]; // [rsp+B8h] [rbp-19h] BYREF
  void *retaddr; // [rsp+130h] [rbp+5Fh]

  sub_180050488(v62, a2);
  v7 = 0;
  v56 = -1LL;
  Str = 0LL;
  v57 = -1LL;
  v8 = sub_18005054C(v62, &Str);
  v9 = Str;
  v10 = v8;
  if ( v8 < 0 )
  {
    v39 = 109LL;
LABEL_88:
    v40 = (unsigned int)v8;
    goto LABEL_89;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( Str[v11] );
  if ( v11 >= 2 )
  {
    if ( *Str == 64 && Str[1] == 123 && Str[v11 - 1] == 125 )
      v7 = 1;
    v12 = wcsstr(Str, asc_18060DEF8);
    if ( v7 && v12 )
    {
      v13 = v12 + 1;
      sub_1800C5BEC(&Str);
      v16 = v56;
      v9 = Str;
      if ( v14 < v56 )
      {
        if ( v56 - v14 > v15 || (v15 = v56 - v14, v56 != v14) )
        {
          v16 = v56 - v15;
          memmove(&Str[v14], &Str[v15 + v14], 2 * (v56 - v15 - v14));
        }
        v9[v16] = 0;
      }
      ppv = 0LL;
      v17 = CoCreateInstance(&stru_18060DE90, 0LL, 1u, &stru_18060DEA0, &ppv);
      v10 = v17;
      if ( v17 < 0 )
      {
        sub_1800E45D0(retaddr, 134LL, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v17);
LABEL_85:
        sub_180008184((__int64 *)&ppv);
        goto LABEL_51;
      }
      Str = 0LL;
      v56 = -1LL;
      v57 = -1LL;
      v18 = sub_1800B3980(a1, &Str);
      v10 = v18;
      if ( v18 < 0 )
      {
        v41 = 137LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *))(*(_QWORD *)ppv + 40LL))(ppv, Str);
        v10 = v18;
        if ( v18 >= 0 )
        {
          v47 = 0LL;
          v19 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 **))(*(_QWORD *)ppv + 72LL))(
                  ppv,
                  &unk_18060DEE8,
                  &v47);
          v10 = v19;
          if ( v19 < 0 )
          {
            v42 = 142LL;
          }
          else
          {
            v20 = *v47;
            if ( *((_DWORD *)a3 + 5) )
            {
              v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v20 + 112))(v47, a3[4]);
              v10 = v19;
              if ( v19 < 0 )
              {
                v42 = 153LL;
                goto LABEL_68;
              }
            }
            else
            {
              v19 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *))(v20 + 136))(v47, L"unplated");
              v10 = v19;
              if ( v19 < 0 )
              {
                v42 = 148LL;
                goto LABEL_68;
              }
              v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v47 + 112))(v47, *a3);
              v10 = v19;
              if ( v19 < 0 )
              {
                v42 = 149LL;
                goto LABEL_68;
              }
            }
            v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v47 + 128))(v47, *((unsigned int *)a3 + 5));
            v10 = v19;
            if ( v19 < 0 )
            {
              v42 = 156LL;
            }
            else
            {
              v21 = (__int64)v47;
              v23 = (unsigned int)sub_180050744(*((unsigned int *)a3 + 4));
              v19 = (*(__int64 (__fastcall **)(__int64, __int64))(v22 + 120))(v21, v23);
              v10 = v19;
              if ( v19 >= 0 )
              {
                v58 = 0LL;
                v24 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 56LL))(
                        ppv,
                        &unk_18060DEC0,
                        &v58);
                v10 = v24;
                if ( v24 < 0 )
                {
                  sub_1800E45D0(
                    retaddr,
                    160LL,
                    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                    (unsigned int)v24);
LABEL_82:
                  sub_180008184(&v58);
                  goto LABEL_83;
                }
                v50 = 0LL;
                v25 = (*(__int64 (__fastcall **)(__int64, wchar_t *, void *, __int64 *))(*(_QWORD *)v58 + 88LL))(
                        v58,
                        v13,
                        &unk_18060DEB0,
                        &v50);
                v10 = v25;
                if ( v25 < 0 )
                {
                  sub_1800E45D0(
                    retaddr,
                    163LL,
                    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                    (unsigned int)v25);
LABEL_81:
                  sub_180008184(&v50);
                  goto LABEL_82;
                }
                v48 = 0LL;
                v26 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v50 + 56LL))(v50, v47, &v48);
                v10 = v26;
                if ( v26 < 0 )
                {
                  sub_1800E45D0(
                    retaddr,
                    166LL,
                    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                    (unsigned int)v26);
LABEL_80:
                  sub_180008184(&v48);
                  goto LABEL_81;
                }
                v51 = 0LL;
                v52 = -1LL;
                v53 = -1LL;
                v27 = 0;
                if ( (*(int (__fastcall **)(__int64, const wchar_t *, LPVOID *))(*(_QWORD *)v48 + 64LL))(
                       v48,
                       L"AlternateForm",
                       &v51) >= 0 )
                {
                  v28 = 1;
LABEL_34:
                  if ( !*((_DWORD *)a3 + 5) )
                  {
LABEL_35:
                    pv = 0LL;
                    v60 = -1LL;
                    v61 = -1LL;
                    v32 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v48 + 32LL))(v48, &pv);
                    v10 = v32;
                    if ( v32 < 0 )
                    {
                      v45 = (unsigned int)v32;
                      v46 = 187LL;
                    }
                    else
                    {
                      v33 = pv;
                      v34 = (_WORD *)(a4 + 2);
                      v35 = 260LL;
                      v36 = (char *)pv - a4 - 2;
                      v10 = 0;
                      do
                      {
                        if ( v35 == -2147483386 )
                          break;
                        v37 = *(_WORD *)((char *)v34 + (_QWORD)v36);
                        if ( !v37 )
                          break;
                        *v34++ = v37;
                        --v35;
                      }
                      while ( v35 );
                      if ( !v35 )
                      {
                        --v34;
                        v10 = -2147024774;
                      }
                      *v34 = 0;
                      if ( v10 >= 0 )
                      {
                        *(_BYTE *)a4 = v28;
                        *(_BYTE *)(a4 + 1) = v27;
                        if ( v33 )
                        {
                          CoTaskMemFree(v33);
                          pv = 0LL;
                        }
                        v60 = 0LL;
                        v61 = 0LL;
                        if ( v51 )
                        {
                          CoTaskMemFree(v51);
                          v51 = 0LL;
                        }
                        v52 = 0LL;
                        v53 = 0LL;
                        sub_180008184(&v48);
                        sub_180008184(&v50);
                        sub_180008184(&v58);
                        sub_180008184((__int64 *)&v47);
                        if ( Str )
                          CoTaskMemFree(Str);
                        sub_180008184((__int64 *)&ppv);
                        goto LABEL_50;
                      }
                      v45 = (unsigned int)v10;
                      v46 = 188LL;
                    }
                    sub_1800E45D0(retaddr, v46, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v45);
                    sub_1800C57DC(&pv);
                    sub_1800C57DC(&v51);
                    goto LABEL_80;
                  }
LABEL_75:
                  v44 = v48;
                  sub_1800C57DC(&v51);
                  v52 = -1LL;
                  v53 = -1LL;
                  if ( (*(int (__fastcall **)(__int64, const wchar_t *, LPVOID *))(*(_QWORD *)v44 + 64LL))(
                         v44,
                         L"Contrast",
                         &v51) >= 0 )
                    v27 = 1;
                  goto LABEL_35;
                }
                v28 = 0;
                if ( *((_DWORD *)a3 + 5) )
                  goto LABEL_75;
                v54 = 0LL;
                v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v47 + 112))(v47, a3[4]);
                if ( v29 < 0 )
                {
                  v43 = 176LL;
                }
                else
                {
                  v30 = v50;
                  sub_180008184(&v54);
                  v29 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v30 + 56LL))(
                          v30,
                          v47,
                          &v54);
                  if ( v29 >= 0 )
                  {
                    sub_180050AF8(&v48, &v54);
                    v31 = v48;
                    sub_1800C57DC(&v51);
                    v52 = -1LL;
                    v53 = -1LL;
                    v28 = (*(int (__fastcall **)(__int64, const wchar_t *, LPVOID *))(*(_QWORD *)v31 + 64LL))(
                            v31,
                            L"AlternateForm",
                            &v51) >= 0;
LABEL_33:
                    sub_180008184(&v54);
                    goto LABEL_34;
                  }
                  v43 = 177LL;
                }
                sub_180145174(
                  retaddr,
                  v43,
                  "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                  (unsigned int)v29);
                goto LABEL_33;
              }
              v42 = 157LL;
            }
          }
LABEL_68:
          sub_1800E45D0(retaddr, v42, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v19);
LABEL_83:
          sub_180008184((__int64 *)&v47);
          goto LABEL_84;
        }
        v41 = 139LL;
      }
      sub_1800E45D0(retaddr, v41, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v18);
LABEL_84:
      sub_1800C57DC(&Str);
      goto LABEL_85;
    }
    v8 = sub_18004C07C((_WORD *)(a4 + 2), 260LL, (__int64)v9);
    v10 = v8;
    if ( v8 >= 0 )
    {
      *(_WORD *)a4 = 0;
LABEL_50:
      v10 = 0;
      goto LABEL_51;
    }
    v39 = 196LL;
    goto LABEL_88;
  }
  v10 = -2147019873;
  v39 = 119LL;
  v40 = 2147947423LL;
LABEL_89:
  sub_1800E45D0(retaddr, v39, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v40);
LABEL_51:
  if ( v9 )
    CoTaskMemFree(v9);
  sub_180050400(v62);
  return (unsigned int)v10;
}
