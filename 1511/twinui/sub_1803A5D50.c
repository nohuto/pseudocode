/*
 * XREFs of sub_1803A5D50 @ 0x1803A5D50
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 *     sub_1803A7904 @ 0x1803A7904 (sub_1803A7904.c)
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 */

__int64 __fastcall sub_1803A5D50(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned int v12; // r12d
  HDC v13; // r13
  HGDIOBJ v14; // rax
  int v16; // [rsp+20h] [rbp-59h]
  int v17; // [rsp+28h] [rbp-51h]
  unsigned int v18; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-35h] BYREF
  int v20; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v21; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v22; // [rsp+50h] [rbp-29h] BYREF
  int v23; // [rsp+54h] [rbp-25h] BYREF
  int v24; // [rsp+58h] [rbp-21h] BYREF
  int v25; // [rsp+5Ch] [rbp-1Dh] BYREF
  __int64 (__fastcall **v26)(); // [rsp+60h] [rbp-19h] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  HDC hdc; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h] BYREF
  int v31; // [rsp+88h] [rbp+Fh]
  int v32; // [rsp+8Ch] [rbp+13h]
  HGDIOBJ v33; // [rsp+90h] [rbp+17h]
  LPVOID pv; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v35; // [rsp+E8h] [rbp+6Fh] BYREF

  v18 = 0;
  v35 = 0;
  v22 = 0;
  v20 = 0;
  v19 = 0;
  v21 = 0;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(a1, &stru_18065BDF0, *(const wchar_t **)(a1 + 416), *(_DWORD *)(a1 + 396));
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
         a2,
         *(_QWORD *)(a1 + 416),
         &v18);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 328LL))(a2, v18, &v22);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 152LL))(a2, v18, &v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 48))(a3, &v21);
        if ( v9 >= 0 )
        {
          if ( a4
            && (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a3 + 80))(a3, *(_QWORD *)(a1 + 416), &v35) >= 0 )
          {
            (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(*a3 + 136))(a3, v35, 1LL);
          }
          v9 = sub_1803A7904(v8, (_DWORD)a3, *(_QWORD *)(a1 + 416), v22 & v21, 0LL);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a3 + 80))(
                   a3,
                   *(_QWORD *)(a1 + 416),
                   &v35);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a3 + 152))(a3, v35, &v19);
              if ( v9 >= 0 )
              {
                v10 = *a3;
                v19 &= v20;
                v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(v10 + 320))(a3, v35, 0LL, v19);
              }
            }
          }
        }
      }
    }
  }
  v11 = v20;
  v12 = v20 & 0x7800;
  if ( v9 >= 0 )
  {
    if ( (v20 & 0x7800) == 0 )
      goto LABEL_25;
    h = 0LL;
    v26 = &off_18060DDA0;
    v23 = 0;
    sub_1800516EC((__int64)&v26);
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *, int *, HGDIOBJ *, int *))(*a3 + 192))(
           a3,
           v35,
           v12,
           &v24,
           &v25,
           &h,
           &v23);
    if ( v9 < 0 )
    {
LABEL_24:
      v26 = &off_18060DDA0;
      sub_1800516EC((__int64)&v26);
      v11 = v20;
LABEL_25:
      if ( v9 >= 0 )
      {
        v8 = 1024LL;
        if ( (v11 & 0x400) != 0 && (v19 & 0x400) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 184LL))(a2, v18, &pv);
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID))(*a3 + 176))(a3, v35, pv);
          CoTaskMemFree(pv);
        }
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 232LL))(a2, v18, &pv);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a3 + 224))(a3, v35, (unsigned int)pv);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 264LL))(a2, v18, &pv);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a3 + 256))(a3, v35, (unsigned int)pv);
                if ( v9 >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 280LL))(a2, v18, &pv) >= 0 )
                    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID))(*a3 + 272))(a3, v35, pv);
                  if ( v9 >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 296LL))(a2, v18, &pv) >= 0 )
                      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID))(*a3 + 288))(a3, v35, pv);
                    if ( v9 >= 0 )
                    {
                      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 344LL))(a2, v18, &pv);
                      if ( v9 >= 0 )
                      {
                        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a3 + 336))(
                               a3,
                               v35,
                               (unsigned int)pv);
                        if ( v9 >= 0 )
                        {
                          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 360LL))(
                                 a2,
                                 v18,
                                 &pv);
                          if ( v9 >= 0 )
                          {
                            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a3 + 352))(
                                   a3,
                                   v35,
                                   (unsigned int)pv);
                            if ( v9 >= 0 )
                            {
                              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 208LL))(
                                     a2,
                                     v18,
                                     &pv);
                              if ( v9 >= 0 )
                              {
                                v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID))(*a3 + 216))(a3, v35, pv);
                                if ( v9 >= 0 )
                                  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a3 + 88))(a3, v35);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_49;
    }
    sub_18004E3D0(&v28, 0LL);
    v13 = hdc;
    if ( !hdc )
    {
      if ( sub_1800B1F90() < 0 )
      {
LABEL_23:
        sub_18004E39C(&v28);
        goto LABEL_24;
      }
      v13 = hdc;
    }
    v14 = SelectObject(v13, h);
    v31 = v24;
    v33 = v14;
    v32 = v25;
    LOBYTE(v17) = 0;
    LOBYTE(v16) = 0;
    LOBYTE(pv) = 0;
    v30 = 0LL;
    v9 = sub_1803A86AC(a1, a2, hdc, &v30, v16, v17, &pv);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a3 + 320))(
             a3,
             v35,
             v12,
             ~(_WORD)v12 & 0x7800);
    SelectObject(v13, v33);
    goto LABEL_23;
  }
LABEL_49:
  if ( (qword_18075F640 & 8) != 0 )
    sub_18038473C(v8, &stru_1806592A0, *(const wchar_t **)(a1 + 416), *(_DWORD *)(a1 + 396), v18, v35);
  return (unsigned int)v9;
}
