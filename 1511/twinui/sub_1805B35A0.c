/*
 * XREFs of sub_1805B35A0 @ 0x1805B35A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180100DEC @ 0x180100DEC (sub_180100DEC.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_1802E6D5C @ 0x1802E6D5C (sub_1802E6D5C.c)
 *     sub_1802E6D90 @ 0x1802E6D90 (sub_1802E6D90.c)
 *     sub_1802E6DC4 @ 0x1802E6DC4 (sub_1802E6DC4.c)
 *     sub_1802E6EA8 @ 0x1802E6EA8 (sub_1802E6EA8.c)
 *     sub_1802E88C4 @ 0x1802E88C4 (sub_1802E88C4.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_18055139C @ 0x18055139C (sub_18055139C.c)
 *     sub_180551658 @ 0x180551658 (sub_180551658.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 *     sub_180551A5C @ 0x180551A5C (sub_180551A5C.c)
 *     sub_1805ABA28 @ 0x1805ABA28 (sub_1805ABA28.c)
 *     sub_1805B5404 @ 0x1805B5404 (sub_1805B5404.c)
 *     sub_1805B7F70 @ 0x1805B7F70 (sub_1805B7F70.c)
 *     sub_1805B9FB0 @ 0x1805B9FB0 (sub_1805B9FB0.c)
 *     sub_1805BA5F0 @ 0x1805BA5F0 (sub_1805BA5F0.c)
 *     sub_1805BB7A8 @ 0x1805BB7A8 (sub_1805BB7A8.c)
 */

__int64 __fastcall sub_1805B35A0(__int64 a1, __int64 a2, const wchar_t ***a3, const wchar_t *a4, const WCHAR *a5)
{
  unsigned __int64 v5; // r15
  const wchar_t *v6; // rdi
  __int64 v9; // r14
  int v10; // esi
  __int64 v11; // rcx
  IMalloc_vtbl *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  __int64 v17; // rdi
  const wchar_t **v18; // rsi
  int v19; // eax
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  __int64 v25; // rdi
  const wchar_t **v26; // rsi
  int v27; // eax
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rbx
  const wchar_t **v32; // rax
  __int64 v33; // rsi
  __int64 v34; // r8
  int v35; // eax
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rax
  char v40; // dl
  __int64 v41; // rdi
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdx
  unsigned int v46; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v47; // [rsp+34h] [rbp-CCh] BYREF
  LPCWSTR v48; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v50; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h]
  const wchar_t *v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  LPCWSTR pszPath; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h]
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int128 v59; // [rsp+90h] [rbp-70h] BYREF
  char v60; // [rsp+A8h] [rbp-58h]
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v62; // [rsp+B8h] [rbp-48h]
  __int64 v63; // [rsp+C0h] [rbp-40h]
  GUID v64; // [rsp+C8h] [rbp-38h] BYREF
  int v65; // [rsp+D8h] [rbp-28h] BYREF
  char v66; // [rsp+DCh] [rbp-24h]
  GUID v67; // [rsp+F0h] [rbp-10h] BYREF
  int v68; // [rsp+100h] [rbp+0h] BYREF
  char v69; // [rsp+104h] [rbp+4h]
  GUID ActivityId; // [rsp+118h] [rbp+18h] BYREF

  v5 = 0LL;
  v6 = a4;
  v52 = a4;
  v9 = a1;
  v53 = a2;
  v10 = -2147467259;
  v58 = a1;
  v48 = a5;
  if ( !*(_QWORD *)(a1 + 64) )
    return (unsigned int)v10;
  v10 = sub_1805ABA28((LPCWCH)a4, &v59);
  if ( v10 >= 0 && a3[1] && (v60 & 0x20) != 0 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_18013C814(v11, &stru_18065B690, **a3, v6);
    if ( (_DWORD)v59 == 4 )
    {
      v23 = 0LL;
      pv = 0LL;
      v24 = 0LL;
      v62 = 0LL;
      v63 = 0LL;
      *(_QWORD *)&v64.Data1 = 0LL;
      if ( a3[1] )
      {
        v25 = 0LL;
        do
        {
          v26 = *a3;
          if ( v23 != *(_QWORD *)&v64.Data1 || (v27 = sub_18051ECDC((__int64)&pv, v23 + 1, v12), v23 = v62, v27 >= 0) )
          {
            v62 = ++v23;
            v28 = (char *)pv + 8 * v23 - 8;
            if ( v28 )
            {
              v29 = (char *)pv + 8 * v23 - 8;
              *v28 = v26[v25 + 3];
              sub_180007414(v29);
              v23 = v62;
            }
          }
          ++v24;
          v25 += 4LL;
        }
        while ( v24 < (unsigned __int64)a3[1] );
      }
      v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, LPCWSTR))(**(_QWORD **)(v9 + 56) + 488LL))(
              *(_QWORD *)(v9 + 56),
              v53,
              &pv,
              v48);
      v13 = (__int64)pv;
      v10 = v30;
      if ( !pv )
        goto LABEL_42;
      if ( v62 )
      {
        do
        {
          sub_180008184((__int64 *)(v13 + 8 * v5));
          v13 = (__int64)pv;
          ++v5;
        }
        while ( v5 < v62 );
      }
    }
    else
    {
      if ( (_DWORD)v59 != 6 )
      {
        if ( (_DWORD)v59 != 16 )
        {
          if ( (_DWORD)v59 == 29 )
          {
            v14 = 3LL;
          }
          else if ( (_DWORD)v59 == 30 )
          {
            v14 = 0LL;
          }
          else
          {
            v13 = (unsigned int)(v59 - 31);
            if ( (_DWORD)v59 == 31 )
            {
              v14 = 1LL;
            }
            else
            {
              if ( (_DWORD)v59 != 32 )
                goto LABEL_43;
              v14 = 2LL;
            }
          }
          v10 = sub_1805B9FB0(v9 - 24, a3, v14);
LABEL_43:
          if ( (qword_18075F640 & 8) != 0 )
            sub_18013C814(v13, &stru_18065BEF0, **a3, v6);
          return (unsigned int)v10;
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, const wchar_t *, __int128 *))(**(_QWORD **)(v9 + 64) + 32LL))(
                *(_QWORD *)(v9 + 64),
                a2,
                **a3,
                (*a3)[3],
                &v59);
LABEL_42:
        v6 = v52;
        goto LABEL_43;
      }
      v15 = 0LL;
      pv = 0LL;
      v16 = 0LL;
      v62 = 0LL;
      v63 = 0LL;
      *(_QWORD *)&v64.Data1 = 0LL;
      if ( a3[1] )
      {
        v17 = 0LL;
        do
        {
          v18 = *a3;
          if ( v15 != *(_QWORD *)&v64.Data1 || (v19 = sub_18051ECDC((__int64)&pv, v15 + 1, v12), v15 = v62, v19 >= 0) )
          {
            v62 = ++v15;
            v20 = (char *)pv + 8 * v15 - 8;
            if ( v20 )
            {
              v21 = (char *)pv + 8 * v15 - 8;
              *v20 = v18[v17 + 3];
              sub_180007414(v21);
              v15 = v62;
            }
          }
          ++v16;
          v17 += 4LL;
        }
        while ( v16 < (unsigned __int64)a3[1] );
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _QWORD, LPCWSTR, int))(**(_QWORD **)(v9 + 56) + 480LL))(
              *(_QWORD *)(v9 + 56),
              v53,
              &pv,
              0LL,
              v48,
              1);
      v13 = (__int64)pv;
      v10 = v22;
      if ( !pv )
        goto LABEL_42;
      if ( v62 )
      {
        do
        {
          sub_180008184((__int64 *)(v13 + 8 * v5));
          v13 = (__int64)pv;
          ++v5;
        }
        while ( v5 < v62 );
      }
    }
    CoTaskMemFree((LPVOID)v13);
    goto LABEL_42;
  }
  v54 = 0LL;
  if ( a3[1] )
  {
    v31 = 0LL;
    v51 = 0LL;
    while ( 1 )
    {
      if ( v10 < 0 )
        return (unsigned int)v10;
      if ( (qword_18075F640 & 8) != 0 )
        sub_18013C814(v11, &stru_18065B690, *(const wchar_t **)((char *)*a3 + v31), v6);
      v32 = *a3;
      v33 = *(_QWORD *)(v9 + 72);
      v46 = -1;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v33 + 24LL))(
              v33,
              *(const wchar_t **)((char *)v32 + v31),
              &v46);
      if ( v10 >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v9 + 120) + 176LL))(
               *(_QWORD *)(v9 + 120),
               v46) )
        {
          break;
        }
      }
LABEL_100:
      v6 = v52;
      v43 = v51;
      if ( (qword_18075F640 & 8) != 0 )
        sub_18013C814(v11, &stru_18065BEF0, *(const wchar_t **)((char *)*a3 + v51), v52);
      v31 = v43 + 32;
      v51 = v31;
      if ( ++v54 >= (unsigned __int64)a3[1] )
        goto LABEL_103;
    }
    v65 = 0;
    v66 = 0;
    if ( (_DWORD)v59 == 2 )
    {
      v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v9 + 40) + 64LL))(
              *(_QWORD *)(v9 + 40),
              *(const wchar_t **)((char *)*a3 + v51),
              0LL);
      goto LABEL_95;
    }
    if ( (_DWORD)v59 != 3 )
    {
      switch ( (_DWORD)v59 )
      {
        case 5:
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BD8(RegHandle, &stru_180658F60, v46);
          v41 = *(_QWORD *)(v9 + 672);
          *(_DWORD *)(v9 + 716) = v46;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 856LL))(v41);
          goto LABEL_96;
        case 0x11:
          v48 = (LPCWSTR)&v65;
          sub_1802E6D5C(&v48);
          LODWORD(p_pv) = 1;
          v47 = 3;
          LODWORD(v50) = 1;
          sub_1802E6DC4((unsigned int *)&v50, &v47, (unsigned int *)&p_pv);
          sub_180550F30((__int64)&pv, *(__int64 *)((char *)*a3 + v51 + 24));
          v40 = 1;
          break;
        case 0x12:
          v48 = (LPCWSTR)&v65;
          sub_1802E6D5C(&v48);
          LODWORD(p_pv) = 1;
          v47 = 3;
          LODWORD(v50) = 1;
          sub_1802E88C4((unsigned int *)&v50, &v47, (unsigned int *)&p_pv);
          sub_180550F30((__int64)&pv, *(__int64 *)((char *)*a3 + v51 + 24));
          v40 = 0;
          break;
        case 0x15:
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v9 + 48) + 224LL))(
                  *(_QWORD *)(v9 + 48),
                  v46,
                  0LL);
          if ( v10 >= 0 )
          {
            v48 = 0LL;
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BD8(RegHandle, &stru_1806590C0, v46);
            LODWORD(pv) = 0;
            p_pv = &pv;
            BYTE4(pv) = 0;
            sub_1802E6D5C(&p_pv);
            LODWORD(p_pv) = 1;
            v47 = 1;
            LODWORD(v50) = 0;
            sub_1802E6DC4((unsigned int *)&v50, &v47, (unsigned int *)&p_pv);
            LODWORD(v50) = v46;
            sub_1802EDD78((__int64 *)(v9 + 704), (__int64)&v50);
            sub_1802EDD78((__int64 *)(v9 + 696), (__int64)&v50);
            v38 = *(_QWORD *)(v9 + 72);
            CoTaskMemFree((LPVOID)v48);
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v38 + 32LL))(v38, v46, &v48) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, LPCWSTR))(**(_QWORD **)(v9 + 48) + 320LL))(*(_QWORD *)(v9 + 48), v48);
              LODWORD(p_pv) = 1;
              v47 = 1;
              v50 = sub_18004B48C(v48);
              sub_1802E6EA8(&v50, &v47, (unsigned int *)&p_pv);
            }
            p_pv = &pv;
            sub_1802E6D90(&p_pv);
            if ( (_DWORD)pv == 1 )
            {
              if ( BYTE4(pv) )
                EtwEventActivityIdControl(4u, &v64);
              LODWORD(pv) = 2;
              v39 = sub_180100DEC();
              sub_1801E5830(*(_DWORD **)(v39 + 8));
            }
            LODWORD(pv) = 3;
            CoTaskMemFree((LPVOID)v48);
          }
          goto LABEL_96;
        case 0x16:
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065B9E0);
          v68 = 0;
          v48 = (LPCWSTR)&v68;
          v69 = 0;
          sub_1802E6D5C(&v48);
          LODWORD(v50) = 1;
          v47 = 1;
          LODWORD(p_pv) = 1;
          sub_1802E88C4((unsigned int *)&p_pv, &v47, (unsigned int *)&v50);
          sub_1805BA5F0(v9 - 24, v46);
          sub_180550F30((__int64)&pv, *(__int64 *)((char *)*a3 + v51 + 24));
          pszPath = 0LL;
          v56 = 0LL;
          v57 = 0LL;
          sub_1800C57DC((__int64)&pszPath);
          v56 = -1LL;
          v57 = -1LL;
          if ( (int)sub_18055139C((unsigned int *)&pv, (__int64)&stru_1805F66C0, (LARGE_INTEGER *)&pszPath) >= 0 )
          {
            LODWORD(p_pv) = 2;
            v47 = 1;
            v48 = sub_18004B48C(pszPath);
            sub_1802E6EA8(&v48, &v47, (unsigned int *)&p_pv);
          }
          if ( sub_180551658((unsigned int *)&pv) || sub_180551978((__int64)&pv) )
            v36 = sub_1805BB7A8(v9 - 24, &pv, v46);
          else
            v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v9 + 48) + 224LL))(
                    *(_QWORD *)(v9 + 48),
                    v46,
                    1LL);
          v10 = v36;
          v48 = (LPCWSTR)&v68;
          sub_1802E6D90(&v48);
          sub_1800C57DC((__int64)&pszPath);
          sub_1802D2AA0((__int64)&pv);
          if ( v68 == 1 )
          {
            if ( v69 )
              EtwEventActivityIdControl(4u, &ActivityId);
            v68 = 2;
            v37 = sub_180100DEC();
            sub_1801E5830(*(_DWORD **)(v37 + 8));
          }
          goto LABEL_96;
        case 0x19:
          sub_1805B5404(v9 + 672, v46);
          break;
        case 0x21:
          sub_1805BA5F0(v9 - 24, v46);
          sub_180550F30((__int64)&pv, *(__int64 *)((char *)*a3 + v51 + 24));
          v10 = sub_1805BB7A8(v9 - 24, &pv, v46);
LABEL_89:
          sub_1802D2AA0((__int64)&pv);
          goto LABEL_96;
        default:
          v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v9 + 64) + 32LL))(
                  *(_QWORD *)(v9 + 64),
                  v53,
                  *(const wchar_t **)((char *)*a3 + v51),
                  *(const wchar_t **)((char *)*a3 + v51 + 24),
                  &v59);
          v9 = v58;
LABEL_95:
          v10 = v35;
LABEL_96:
          if ( v65 == 1 )
          {
            if ( v66 )
              EtwEventActivityIdControl(4u, &v67);
            v65 = 2;
            v42 = sub_180100DEC();
            sub_1801E5830(*(_DWORD **)(v42 + 8));
          }
          goto LABEL_100;
      }
      v10 = sub_180551A5C((__int64)&pv, v40);
      v48 = (LPCWSTR)&v65;
      sub_1802E6D90(&v48);
      goto LABEL_89;
    }
    LOBYTE(v34) = 1;
    v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v9 + 40) + 64LL))(
            *(_QWORD *)(v9 + 40),
            *(const wchar_t **)((char *)*a3 + v51),
            v34);
    goto LABEL_95;
  }
LABEL_103:
  if ( v10 >= 0 && ((unsigned int)(v59 - 21) <= 1 || (_DWORD)v59 == 33) )
  {
    v44 = *(_QWORD *)(v9 + 504);
    if ( v44 )
    {
      sub_1805B7F70(v9, v44, *(_QWORD *)(v9 + 496));
      sub_1801E312C(v9 + 496);
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 48) + 192LL))(*(_QWORD *)(v9 + 48));
  }
  return (unsigned int)v10;
}
