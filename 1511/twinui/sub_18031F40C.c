/*
 * XREFs of sub_18031F40C @ 0x18031F40C
 * Callers:
 *     sub_180315370 @ 0x180315370 (sub_180315370.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A1E0 @ 0x18030A1E0 (sub_18030A1E0.c)
 *     sub_18030A244 @ 0x18030A244 (sub_18030A244.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_1803168D4 @ 0x1803168D4 (sub_1803168D4.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_180319B80 @ 0x180319B80 (sub_180319B80.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_180320380 @ 0x180320380 (sub_180320380.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_180330550 @ 0x180330550 (sub_180330550.c)
 *     sub_180330880 @ 0x180330880 (sub_180330880.c)
 *     sub_180334160 @ 0x180334160 (sub_180334160.c)
 *     sub_18033B438 @ 0x18033B438 (sub_18033B438.c)
 */

__int64 __fastcall sub_18031F40C(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        DirectUI::Element *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int (__fastcall ***a9)(_QWORD, void *, DirectUI::Element **),
        char a10)
{
  int v12; // r15d
  DirectUI::Element *v13; // rsi
  __int64 v14; // rax
  DirectUI::Element *v15; // r12
  char v16; // al
  __int64 v17; // rdi
  __int64 v18; // rcx
  DirectUI::Element *v19; // rax
  __int64 v20; // rcx
  char v21; // bl
  bool v22; // zf
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  __int128 *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rdi
  _QWORD *v33; // rax
  _QWORD *v34; // rsi
  __int64 v35; // rsi
  __int64 v36; // rbx
  __int64 v37; // rax
  DirectUI::Element *v38; // rax
  char v39; // al
  __int64 v40; // rax
  DirectUI::Element *v41; // rax
  DirectUI::Element *v42; // rax
  int v44; // [rsp+20h] [rbp-B1h]
  int v45; // [rsp+28h] [rbp-A9h]
  int v46; // [rsp+40h] [rbp-91h]
  char v47; // [rsp+50h] [rbp-81h]
  char v48; // [rsp+51h] [rbp-80h]
  char v49; // [rsp+52h] [rbp-7Fh]
  char v50; // [rsp+53h] [rbp-7Eh] BYREF
  unsigned int v51; // [rsp+54h] [rbp-7Dh] BYREF
  unsigned int v52; // [rsp+58h] [rbp-79h] BYREF
  DirectUI::Element *v53; // [rsp+60h] [rbp-71h] BYREF
  DirectUI::Element *v54; // [rsp+68h] [rbp-69h] BYREF
  unsigned int v55; // [rsp+70h] [rbp-61h] BYREF
  __int64 v56; // [rsp+78h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-51h] BYREF
  struct DirectUI::Element *v58; // [rsp+88h] [rbp-49h] BYREF
  int (__fastcall ***v59)(_QWORD, void *, DirectUI::Element **); // [rsp+90h] [rbp-41h]
  int v60; // [rsp+98h] [rbp-39h] BYREF
  DirectUI::Element *v61; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-21h] BYREF

  v62 = a6;
  v12 = -2147467259;
  *(_QWORD *)&v63 = a7;
  v59 = a9;
  v54 = a4;
  v55 = a3;
  v52 = a2;
  v13 = 0LL;
  if ( sub_18030546C(a1) )
  {
    v53 = 0LL;
    v14 = sub_18030546C(a1);
    v12 = sub_1802EE768(v14 + 216, (__int64)&v52, &v53);
    if ( v12 >= 0 )
    {
      v15 = v53;
      if ( v53 )
        *(_BYTE *)(a1 + 1360) = 1;
      v48 = 1;
      if ( !v15
        || v15 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 200) + 32LL))(*(_QWORD *)(a1 + 200))
        || (v48 = 0,
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 448LL))(
                    *(_QWORD *)(a1 + 240),
                    a2),
            *(_DWORD *)(a1 + 848) = a2,
            !v16) )
      {
        v17 = *(_QWORD *)(a1 + 272);
        pv = 0LL;
        CoTaskMemFree(0LL);
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v17 + 32LL))(v17, a2, &pv);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E847C(v18, &stru_18065B7A0, (const wchar_t *)pv);
        v19 = (DirectUI::Element *)sub_18030546C(a1);
        DirectUI::Element::StartDefer(v19, &v51);
        v58 = 0LL;
        v61 = 0LL;
        v12 = sub_180317030(a1, (__int64)v54, &v58);
        if ( v12 < 0 )
          goto LABEL_86;
        v21 = 0;
        v50 = 0;
        v47 = 0;
        if ( !v59 )
        {
LABEL_53:
          if ( v15 && v48 )
          {
            if ( !v13 )
            {
              v29 = sub_1803175A4(a1, v55, (__int64)v58, &v61);
              v13 = v61;
              v12 = v29;
            }
            if ( v12 < 0 )
              goto LABEL_86;
            v30 = (__int128 *)v63;
            if ( v15 != *(DirectUI::Element **)(a1 + 560) )
              v12 = sub_18031FE78(a1, (_DWORD)v15, (_DWORD)v13, a2, v44, v45, v63);
            if ( v12 >= 0 )
            {
              v12 = sub_180320380(a1, a2, v15);
              if ( v12 >= 0 )
              {
                v63 = *v30;
                v12 = sub_180315468(a1, a2, v62, (int *)&v63, v44, v21, v50, v13, v46, v15);
              }
            }
            v31 = sub_18030A118((__int64)v15);
            v32 = v31;
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v62, &v55);
              if ( v62 != a5 || v55 != a2 )
                *((_BYTE *)v13 + 264) = 0;
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 16LL))(v32, a5, a2);
              v33 = (_QWORD *)sub_18030A244((__int64)v15);
              *(_QWORD *)&v63 = v33;
              v34 = v33;
              if ( v33 )
              {
                v35 = *v33;
                v36 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 320LL))(*(_QWORD *)(a1 + 240));
                (*(void (__fastcall **)(_QWORD, __int64))(v35 + 48))(v63, v36);
                v34 = (_QWORD *)v63;
              }
              v37 = sub_180309EC0((__int64)v15);
              if ( v37 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37) )
              {
                v38 = (DirectUI::Element *)sub_18030546C(a1);
                DirectUI::Element::EndDefer(v38, v51);
                v51 = 0;
                v12 = sub_18033B438(a1 + 640, a2);
                if ( v12 >= 0 && (qword_18075F640 & 8) != 0 )
                  sub_1800E847C(v20, &stru_18065AB80, (const wchar_t *)pv);
              }
              else if ( v34 )
              {
                (*(void (__fastcall **)(_QWORD *))(*v34 + 56LL))(v34);
              }
              if ( *(_BYTE *)(a1 + 1351) )
              {
                if ( v59 )
                {
                  if ( v47 )
                  {
                    sub_180326214(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL);
                    if ( v39 )
                    {
                      v40 = sub_18030A1E0((__int64)v15);
                      if ( v40 )
                      {
                        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40) )
                          sub_1802EDD78((__int64 *)(a1 + 616), (__int64)&v52);
                      }
                    }
                  }
                }
              }
            }
          }
          if ( v12 >= 0 )
          {
            if ( v51 )
              goto LABEL_87;
            v41 = (DirectUI::Element *)sub_18030546C(a1);
            DirectUI::Element::StartDefer(v41, &v51);
          }
LABEL_86:
          if ( !v51 )
          {
LABEL_88:
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v20, &stru_180658E00, (const wchar_t *)pv);
            CoTaskMemFree(pv);
            return (unsigned int)v12;
          }
LABEL_87:
          v42 = (DirectUI::Element *)sub_18030546C(a1);
          DirectUI::Element::EndDefer(v42, v51);
          goto LABEL_88;
        }
        v22 = *(_BYTE *)(a1 + 208) >= 0;
        v49 = 1;
        v56 = 0LL;
        if ( v22 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
        {
          if ( (*(_BYTE *)(a1 + 208) & 0x40) == 0
            || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
          {
LABEL_21:
            if ( v56 && a2 != *(_DWORD *)(a1 + 380) && !a10 )
            {
              v54 = 0LL;
              sub_180008184((__int64 *)&v54);
              if ( (**v59)(v59, &unk_1806219A8, &v54) >= 0 )
              {
                v60 = 0;
                (*(void (__fastcall **)(DirectUI::Element *, int *))(*(_QWORD *)v54 + 80LL))(v54, &v60);
                if ( (v60 & 0x30000) != 0 )
                {
                  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, DirectUI::Element *))(*(_QWORD *)v56 + 32LL))(
                          v56,
                          a2,
                          v54);
                  if ( v12 >= 0 )
                  {
                    v49 = 0;
                    if ( v15 )
                    {
                      if ( *(_QWORD *)(a1 + 232) )
                      {
                        sub_180319B80(a1, (__int64)v15);
                        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 224LL))(a1 + 8, a2, 0LL);
                        v53 = 0LL;
                        v24 = sub_18030546C(a1);
                        sub_180315840(v24 + 216, 0, &v52, &v53);
                        v15 = 0LL;
                        v53 = 0LL;
                      }
                    }
                  }
                }
              }
              sub_180008184((__int64 *)&v54);
            }
            if ( !v15 )
            {
              if ( v49 )
              {
                sub_180330880((char *)v58 + 200, a2);
                v47 = 1;
                v25 = sub_1803168D4(a1, a2, (__int64)v59, &v53);
                v12 = v25;
                if ( v25 < 0 )
                {
                  if ( (qword_18075F640 & 0x400) != 0 )
                    sub_180050F78(v26, &stru_18065B3C0, (const wchar_t *)pv, v25);
                  v12 = 0;
                }
                else if ( *(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 424LL)
                       && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
                {
                  sub_1802EDD78((__int64 *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 416LL), (__int64)&v52);
                }
                v15 = v53;
              }
              goto LABEL_51;
            }
            v27 = sub_18031ED60(a1, a2, (__int64)v59, v15, &v54, &v50);
            v12 = v27;
            if ( v27 < 0 )
            {
              if ( (qword_18075F640 & 0x400) != 0 )
                sub_180050F78(v28, &stru_180659240, (const wchar_t *)pv, v27);
              v12 = 0;
              goto LABEL_51;
            }
            if ( v54 && v48 )
            {
              v21 = 1;
              v15 = v54;
              v47 = 1;
            }
            else
            {
              if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 424LL)
                || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
              {
LABEL_51:
                v21 = v47;
                goto LABEL_52;
              }
              sub_1802EDD78((__int64 *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 416LL), (__int64)&v52);
              v21 = 0;
            }
LABEL_52:
            sub_180008184(&v56);
            goto LABEL_53;
          }
          v12 = sub_1803175A4(a1, v55, (__int64)v58, &v61);
          if ( v12 < 0 )
          {
            v13 = v61;
            goto LABEL_21;
          }
          sub_180008184(&v56);
          v13 = v61;
          v23 = sub_180334160(v61);
        }
        else
        {
          sub_180008184(&v56);
          v23 = sub_180330550(v58);
        }
        v12 = v23;
        goto LABEL_21;
      }
    }
  }
  return (unsigned int)v12;
}
