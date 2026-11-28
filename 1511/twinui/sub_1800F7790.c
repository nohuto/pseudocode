/*
 * XREFs of sub_1800F7790 @ 0x1800F7790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046C48 @ 0x180046C48 (sub_180046C48.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_1800F73B4 @ 0x1800F73B4 (sub_1800F73B4.c)
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DC570 @ 0x1801DC570 (sub_1801DC570.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_180224D48 @ 0x180224D48 (sub_180224D48.c)
 *     sub_18022507C @ 0x18022507C (sub_18022507C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1800F7790(__int64 a1, void **a2, int a3)
{
  void **v3; // r12
  unsigned __int64 v5; // r15
  int v6; // r14d
  int v7; // ebx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  unsigned __int64 v12; // r13
  HRESULT (__fastcall *v13)(void *, const IID *, void **); // rdi
  HRESULT v14; // eax
  __int64 *v15; // rcx
  __int64 v17; // rdi
  int v18; // eax
  char v19; // bl
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  HRESULT (__fastcall ****v23)(void *, const IID *, void **); // rdx
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  char v27; // r12
  int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // r9
  unsigned __int64 i; // rdi
  HRESULT (__fastcall ***v33)(void *, const IID *, void **); // [rsp+30h] [rbp-59h] BYREF
  LPVOID v34; // [rsp+38h] [rbp-51h] BYREF
  LPVOID v35; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v36; // [rsp+48h] [rbp-41h]
  LPVOID pv; // [rsp+50h] [rbp-39h] BYREF
  __int64 v38; // [rsp+58h] [rbp-31h]
  __int64 v39; // [rsp+60h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-21h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-19h] BYREF
  __int64 v42; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v43; // [rsp+80h] [rbp-9h]
  __int64 v44; // [rsp+88h] [rbp-1h] BYREF
  __int64 v45; // [rsp+90h] [rbp+7h] BYREF
  __int64 v46; // [rsp+98h] [rbp+Fh]
  __int64 v47; // [rsp+F0h] [rbp+67h] BYREF
  void **v48; // [rsp+F8h] [rbp+6Fh]
  int v49; // [rsp+100h] [rbp+77h]
  __int64 *v50; // [rsp+108h] [rbp+7Fh] BYREF

  v49 = a3;
  v48 = a2;
  v3 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180602B50);
  v5 = 0LL;
  *v3 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805F55A0, &stru_1805F55B0, &ppvOut);
  LODWORD(v50) = 0;
  v6 = 0;
  v35 = 0LL;
  v36 = 0LL;
  pv = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  sub_1800CA7D0(&v39);
  v46 = a1 - 64;
  v7 = sub_1800F73B4(a1 - 64, &v39);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v39 + 24LL))(v39, &v34);
    v8 = 0;
    if ( !(_DWORD)v34 )
    {
LABEL_5:
      if ( v36 > 1 )
      {
        pv = 0LL;
        if ( is_mul_ok(v36 >> 1, 8uLL)
          && (int)sub_18011FF84(&pv, ((v36 >> 1) * (unsigned __int128)8uLL) >> 64, 0LL, 8 * (v36 >> 1), &pv) >= 0 )
        {
          sub_180223D68(&v35, &v47, 0LL, v36);
          CoTaskMemFree(pv);
          pv = 0LL;
        }
      }
      v33 = 0LL;
      sub_18012B434(&v33);
      v7 = sub_18008C148(v10, v9, (void **)&v33);
      if ( v7 >= 0 )
      {
        v11 = 0;
        v43 = v36;
        v12 = 0LL;
        if ( v36 )
        {
          do
          {
            v25 = *((_QWORD *)v35 + v5);
            v45 = v25;
            if ( v25 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
            (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v25 + 24LL))(v25, &FileTime1);
            v47 = 0LL;
            sub_1800CA7D0(&v47);
            if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &unk_180608E08, &v47) >= 0
              && ((v27 = sub_180224D48(v26, v47)) != 0
               || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25)
               || v12 < (unsigned int)-(int)v50 && CompareFileTime(&FileTime1, &stru_180620108))
              && ((int (__fastcall *)(HRESULT (__fastcall ***)(void *, const IID *, void **), __int64))(*v33)[5])(
                   v33,
                   v47) >= 0 )
            {
              v28 = sub_180046C48(v47);
              if ( !v27 && (!v11 || !v28) )
              {
                ++v12;
                if ( v28 )
                  v11 = 1;
              }
              if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25) )
                LODWORD(v50) = (_DWORD)v50 - 1;
              if ( (qword_18075F640 & 8) != 0 )
              {
                v34 = 0LL;
                v29 = v47;
                CoTaskMemFree(0LL);
                if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v29 + 32LL))(v29, &v34) >= 0
                  && (qword_18075F640 & 8) != 0 )
                {
                  sub_1800E847C(v30, &stru_18065B300, (const wchar_t *)v34);
                }
                CoTaskMemFree(v34);
              }
            }
            else if ( v49 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
              if ( v47 )
              {
                LOBYTE(v31) = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0;
                sub_1801DC570(v46, v47, 2LL, v31);
              }
            }
            sub_1800CA7D0(&v47);
            sub_180008184(&v45);
            ++v5;
          }
          while ( v5 < v43 );
          v3 = v48;
        }
        v13 = **v33;
        if ( v13 == sub_18008BD20 )
          v14 = sub_18008BD20(v33, (const IID *)dword_1805EF050, v3);
        else
          v14 = v13(v33, (const IID *)dword_1805EF050, v3);
        v7 = v14;
      }
      sub_18012B434(&v33);
      goto LABEL_12;
    }
    while ( 1 )
    {
      v17 = v39;
      v50 = 0LL;
      sub_1800CA7D0((__int64 *)&v50);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 **))(*(_QWORD *)v17 + 32LL))(
             v17,
             v8,
             &unk_180608E08,
             &v50) >= 0 )
        break;
LABEL_35:
      sub_1800CA7D0((__int64 *)&v50);
      if ( ++v8 >= (unsigned int)v34 )
      {
        LODWORD(v50) = v6;
        goto LABEL_5;
      }
    }
    LODWORD(v47) = 0;
    if ( !v42
      || ((*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v42 + 56LL))(v42, v50, &v47),
          (v18 = v47) == 0) )
    {
      if ( !ppvOut )
      {
        v33 = 0LL;
LABEL_23:
        v19 = 0;
LABEL_24:
        sub_180008184((__int64 *)&v33);
        LOBYTE(v20) = v19;
        if ( (int)sub_18022507C(v50, v20, v21, &v33) < 0 )
        {
LABEL_34:
          sub_180008184((__int64 *)&v33);
          goto LABEL_35;
        }
        v22 = v36;
        if ( v36 == v38 )
        {
          if ( (int)sub_18051ECDC(&v35, v36 + 1) < 0 )
          {
LABEL_31:
            v24 = *v50;
            if ( (_DWORD)v47 )
            {
              ++v6;
              (*(void (__fastcall **)(__int64 *, __int64))(v24 + 264))(v50, 4LL);
            }
            else
            {
              (*(void (__fastcall **)(__int64 *, __int64))(v24 + 272))(v50, 4LL);
            }
            goto LABEL_34;
          }
          v22 = v36;
        }
        v36 = v22 + 1;
        v23 = (HRESULT (__fastcall ****)(void *, const IID *, void **))((char *)v35 + 8 * v22);
        if ( v23 )
        {
          *v23 = v33;
          if ( v33 )
            ((void (__fastcall *)(HRESULT (__fastcall ***)(void *, const IID *, void **)))(*v33)[1])(v33);
        }
        goto LABEL_31;
      }
      (*(void (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v50, &v47);
      v18 = v47;
    }
    v33 = 0LL;
    v19 = 1;
    if ( v18 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_12:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180602B40);
  sub_1800CA7D0(&v39);
  v15 = (__int64 *)v35;
  if ( v35 )
  {
    for ( i = 0LL; i < v36; ++i )
    {
      sub_180008184(&v15[i]);
      v15 = (__int64 *)v35;
    }
    CoTaskMemFree(v15);
    v35 = 0LL;
  }
  v36 = 0LL;
  v38 = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  sub_1800CE624(&v44);
  sub_1800CA7D0(&v42);
  return (unsigned int)v7;
}
