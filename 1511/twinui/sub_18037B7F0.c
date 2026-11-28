/*
 * XREFs of sub_18037B7F0 @ 0x18037B7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180247374 @ 0x180247374 (sub_180247374.c)
 *     sub_180377014 @ 0x180377014 (sub_180377014.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_180379974 @ 0x180379974 (sub_180379974.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037DA14 @ 0x18037DA14 (sub_18037DA14.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037DB64 @ 0x18037DB64 (sub_18037DB64.c)
 *     sub_18037DDBC @ 0x18037DDBC (sub_18037DDBC.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 *     sub_18037E2E8 @ 0x18037E2E8 (sub_18037E2E8.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_18038024C @ 0x18038024C (sub_18038024C.c)
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 *     sub_180381E9C @ 0x180381E9C (sub_180381E9C.c)
 *     sub_1803825EC @ 0x1803825EC (sub_1803825EC.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 *     sub_180387B60 @ 0x180387B60 (sub_180387B60.c)
 *     sub_180387EA0 @ 0x180387EA0 (sub_180387EA0.c)
 */

__int64 __fastcall sub_18037B7F0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), DWORD *a3)
{
  char v6; // r14
  __int64 v7; // rcx
  int v8; // r15d
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // r10
  int v17; // r11d
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rsi
  char v23; // r14
  __int64 v24; // rax
  bool v25; // al
  __int64 v26; // rcx
  char v27; // r8
  __int64 v28; // rcx
  int v29; // r12d
  __int64 v30; // r14
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rcx
  int v34; // eax
  char v35; // al
  char v36; // cl
  char v37; // al
  int v38; // eax
  char v39; // al
  int v41; // [rsp+38h] [rbp-A1h]
  int v42; // [rsp+50h] [rbp-89h]
  unsigned int v43; // [rsp+58h] [rbp-81h] BYREF
  const wchar_t *v44; // [rsp+60h] [rbp-79h] BYREF
  __int64 v45; // [rsp+68h] [rbp-71h]
  __int64 v46; // [rsp+70h] [rbp-69h]
  unsigned int v47; // [rsp+78h] [rbp-61h] BYREF
  __int64 v48; // [rsp+80h] [rbp-59h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-51h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp-49h] BYREF
  __int64 v51; // [rsp+98h] [rbp-41h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v54; // [rsp+B0h] [rbp-29h] BYREF
  unsigned int v55; // [rsp+B4h] [rbp-25h] BYREF
  int v56; // [rsp+B8h] [rbp-21h] BYREF
  int v57; // [rsp+BCh] [rbp-1Dh] BYREF
  int v58; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v59[13]; // [rsp+C8h] [rbp-11h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v61; // [rsp+158h] [rbp+7Fh] BYREF

  v53 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v6 = -1;
  sub_180008184(&v53);
  v8 = (**a2)(a2, &stru_180612478, &v53);
  if ( v8 >= 0 )
  {
    v9 = v53;
    sub_1800C57DC((__int64)&v44);
    v45 = -1LL;
    v46 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, const wchar_t **))(*(_QWORD *)v9 + 136LL))(
           v9,
           &stru_1805F66C0,
           &v44);
    if ( v8 >= 0 )
    {
      v43 = 0;
      FileTime1 = 0LL;
      v47 = 0;
      v49 = 0;
      v51 = 0LL;
      sub_180008184(&v51);
      v10 = sub_18037FFF0(*(_QWORD *)(a1 + 64), v44, &v51);
      v11 = v51;
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v51 + 256LL))(v51, &v43);
        if ( v8 >= 0 )
        {
          if ( v43 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 272LL))(v11, &v47);
            if ( v8 >= 0 )
            {
              (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v11 + 288LL))(v11, &FileTime1);
              v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 328LL))(v11, &v49);
            }
          }
        }
      }
      v52 = 0LL;
      if ( v8 < 0 )
        goto LABEL_95;
      sub_180008184(&v52);
      v13 = sub_18037DDBC(a1 - 8, v12, *(unsigned int *)(a1 + 100), *(unsigned int *)(a1 + 40));
      v8 = sub_18038766C((_DWORD)v44, (_DWORD)a2, *(_DWORD *)(a1 + 28), v13, v14, v15, v17, v16, (__int64)&v52);
      if ( v8 < 0 )
        goto LABEL_95;
      v19 = v52;
      if ( a3 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v52 + 152LL))(v52, *a3);
      LOBYTE(v18) = *(_BYTE *)(a1 + 104);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 664LL))(v19, v18);
      v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 816LL))(v19, v11);
      v6 = v20;
      v42 = v20;
      if ( !v20 )
        goto LABEL_95;
      v8 = sub_18038024C(*(_QWORD *)(a1 + 64), v19);
      if ( v8 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 744LL))(v19, v11);
      v21 = *(_QWORD *)v19;
      v22 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 656LL))(v11);
      (*(void (__fastcall **)(__int64, __int64))(v21 + 648))(v19, v22);
      v23 = 0;
      LOBYTE(v61) = 0;
      if ( v8 >= 0 )
      {
        if ( a3 )
          SystemTimeAsFileTime.dwLowDateTime = *a3;
        else
          v8 = (*(__int64 (__fastcall **)(__int64, _FILETIME *))(*(_QWORD *)v19 + 160LL))(v19, &SystemTimeAsFileTime);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 160LL))(v11, &v48);
          if ( v8 >= 0 )
          {
            if ( (_DWORD)v48 != SystemTimeAsFileTime.dwLowDateTime )
            {
              v24 = *(_QWORD *)v19;
              LOBYTE(v61) = 1;
              (*(void (__fastcall **)(__int64))(v24 + 752))(v19);
            }
            if ( v43 )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 704LL))(v11)
                && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 704LL))(v19)
                && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 80LL))(v19, &v56) >= 0
                && (v56 & 0x100) == 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                if ( !CompareFileTime(&FileTime1, &stru_1806BD198)
                  || CompareFileTime(&FileTime1, &SystemTimeAsFileTime) > 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 264LL))(v19, v43);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 280LL))(v19, v47);
                  (*(void (__fastcall **)(__int64, FILETIME))(*(_QWORD *)v19 + 296LL))(v19, FileTime1);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 336LL))(v19, v49);
                }
              }
            }
          }
        }
      }
      LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 0;
      if ( v8 < 0 )
      {
        v29 = v42;
        goto LABEL_50;
      }
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 120LL))(v11, &v55) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 120LL))(v19, &v54) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 160LL))(v11, &v57) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 160LL))(v19, &v58) >= 0 )
      {
        sub_180377014(v57, v55);
        v25 = sub_180377014(v58, v54);
        if ( v27 )
        {
          if ( !v25 )
          {
            sub_18037DB64(v26, v44);
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E847C(v28, &stru_18065BC70, v44);
          }
        }
        else if ( v25 )
        {
          LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E847C(v26, &stru_18065BAB0, v44);
          v29 = v42;
          if ( v42 == 1 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v48) >= 0 )
          {
            v30 = a1 - 8;
            v8 = sub_18037E2E8(a1 - 8, v44, v48);
            goto LABEL_42;
          }
LABEL_41:
          v30 = a1 - 8;
LABEL_42:
          if ( v8 < 0 )
          {
LABEL_49:
            v23 = 0;
            goto LABEL_50;
          }
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 704LL))(v19) )
          {
            sub_18037DB64(v31, v44);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
          }
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 704LL))(v19) == 6
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 704LL))(v11) != 6
            && (int)sub_18037DA94(v30) >= 0 )
          {
            sub_180381E9C(*(_QWORD *)(a1 + 72), v44);
            goto LABEL_49;
          }
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 704LL))(v19) == 6
            || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 704LL))(v11) != 6 )
          {
            goto LABEL_49;
          }
          v38 = sub_18037DA94(v30);
          v23 = 0;
          if ( v38 >= 0 )
            sub_1803825EC(*(_QWORD *)(a1 + 72), v44);
LABEL_50:
          if ( v8 < 0 )
          {
LABEL_94:
            v6 = v42;
LABEL_95:
            sub_180008184(&v52);
            sub_180008184(&v51);
            goto LABEL_96;
          }
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 312LL))(v11, &v48) >= 0 )
          {
            v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 104LL))(v19);
            v33 = (unsigned int)v48;
            if ( !v32 && (_DWORD)v48 )
              v23 = 1;
            if ( (_BYTE)v61
              || !(_DWORD)v48
              || v29 != 2
              || (v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 704LL))(v19), LOBYTE(v33) = 1, v34) )
            {
              LOBYTE(v33) = 0;
            }
            if ( !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) || (v35 = 1, v29 != 1) )
              v35 = 0;
            if ( v23 )
            {
              sub_18037DB64(v33, v44);
            }
            else if ( (_BYTE)v33 || v35 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 760LL))(v19, v11);
              v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 832LL))(v19);
              v36 = v61;
              if ( v39 )
                v36 = 0;
              goto LABEL_66;
            }
          }
          v36 = v61;
LABEL_66:
          if ( v36 )
          {
            SystemTimeAsFileTime = *(_FILETIME *)(a1 + 48);
            sub_180007414(&SystemTimeAsFileTime);
            sub_180379600(&v61, &SystemTimeAsFileTime);
            v8 = sub_1803799EC(&v61, v19);
            if ( v61 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
          if ( v8 >= 0 )
          {
            if ( (unsigned __int8)sub_18037ED24(a1 - 8) )
            {
              SystemTimeAsFileTime = (_FILETIME)v44;
              v37 = sub_18037DDDC(a1 - 8);
              v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _FILETIME *, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
                     *(_QWORD *)(a1 + 56),
                     1LL,
                     &SystemTimeAsFileTime,
                     a1 - 8,
                     v37 != 0 ? 1 : 3);
            }
            else
            {
              sub_180387B60(
                (unsigned int)v59,
                *(_QWORD *)(a1 + 48),
                *(_QWORD *)(a1 + 64),
                *(_QWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 28),
                *(_DWORD *)(a1 + 100),
                *(_BYTE *)(a1 + 104),
                v41,
                *(_DWORD *)(a1 + 40));
              if ( (unsigned __int8)sub_18037DA14(v19) )
                v8 = sub_180387EA0(v59, v19);
              if ( (int)sub_18037DA94(a1 - 8) >= 0 && (unsigned __int8)sub_18037DDDC(a1 - 8) )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 376LL))(v19);
                sub_180380C40(*(_QWORD *)(a1 + 72), v44, v19, 0LL);
              }
              sub_180379974(v59);
            }
          }
          goto LABEL_94;
        }
      }
      v29 = v42;
      goto LABEL_41;
    }
  }
LABEL_96:
  if ( (qword_18075F640 & 8) != 0 )
    sub_180247374(v7, &stru_18065BCF0, v8, v44, v6);
  sub_1800C57DC((__int64)&v44);
  sub_180008184(&v53);
  return (unsigned int)v8;
}
