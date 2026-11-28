/*
 * XREFs of sub_18037B170 @ 0x18037B170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF264 @ 0x1801EF264 (sub_1801EF264.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037C82C @ 0x18037C82C (sub_18037C82C.c)
 *     sub_18037DB64 @ 0x18037DB64 (sub_18037DB64.c)
 *     sub_18037DDBC @ 0x18037DDBC (sub_18037DDBC.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037EA40 @ 0x18037EA40 (sub_18037EA40.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_18037FE3C @ 0x18037FE3C (sub_18037FE3C.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180380150 @ 0x180380150 (sub_180380150.c)
 *     sub_18038024C @ 0x18038024C (sub_18038024C.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18037B170(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4, int a5)
{
  unsigned __int64 v5; // rsi
  char v8; // bl
  bool v9; // zf
  char v10; // al
  char v12; // al
  __int64 v13; // rdi
  char v14; // r14
  int v15; // eax
  unsigned int v16; // ebx
  _DWORD *v17; // rdx
  _BYTE *v18; // rbx
  int v19; // esi
  int v20; // eax
  __int64 v21; // r14
  char *v22; // r12
  _QWORD *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // r8
  int v31; // r9d
  int v32; // r10d
  int v33; // r11d
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 *v38; // rsi
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // eax
  char *v44; // rax
  __int64 v45; // rcx
  char v46; // al
  char v47[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD *v48; // [rsp+58h] [rbp-59h] BYREF
  int v49; // [rsp+60h] [rbp-51h]
  __int64 v50; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v51; // [rsp+70h] [rbp-41h]
  char *v52; // [rsp+78h] [rbp-39h] BYREF
  _QWORD *v53; // [rsp+80h] [rbp-31h] BYREF
  int v54; // [rsp+88h] [rbp-29h] BYREF
  int v55; // [rsp+8Ch] [rbp-25h] BYREF
  _QWORD *v56; // [rsp+90h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-19h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-11h]
  __int64 v59; // [rsp+A8h] [rbp-9h]
  __int64 v60; // [rsp+B0h] [rbp-1h]
  __int64 v61; // [rsp+B8h] [rbp+7h]
  __int64 v62; // [rsp+C0h] [rbp+Fh]
  __int64 v63[7]; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v64; // [rsp+110h] [rbp+5Fh] BYREF
  _QWORD *v65; // [rsp+120h] [rbp+6Fh]

  v65 = a3;
  v5 = a2;
  if ( *(_DWORD *)(a1 + 108) != 1 || (v8 = 1, !(unsigned __int8)sub_1800C8AB4()) )
    v8 = 0;
  if ( *(_DWORD *)(a1 + 108) || (v9 = (unsigned __int8)sub_1800C8AB4() == 0, v10 = 1, !v9) )
    v10 = 0;
  if ( !v8 && !v10 )
    return 0LL;
  sub_18004C034(a1, 0);
  if ( (unsigned int)sub_18037C82C(a1 - 8) != *(_DWORD *)(a1 + 28) )
    return 0LL;
  sub_1801EF264((__int64 *)(a1 + 48), a4);
  v64 = *(_QWORD *)(a1 + 48);
  sub_180007414(&v64);
  sub_180379600(v63, &v64);
  v12 = sub_18037ED24(a1 - 8);
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  LOBYTE(v64) = v12;
  v47[0] = 0;
  v52 = v47;
  v15 = 1;
  if ( *(_QWORD *)(v13 + 32) )
  {
    v16 = 0;
    do
    {
      if ( v16 >= *(_DWORD *)(v13 + 20) )
        break;
      v17 = (_DWORD *)(*(_QWORD *)(v13 + 32) + 16LL * v16);
      if ( *v17 == 1 )
        v15 = sub_18037FE3C(&v52, v17 + 1, v17 + 2);
      ++v16;
    }
    while ( v15 );
  }
  v18 = (_BYTE *)v5;
  pv = 0LL;
  v52 = (char *)v5;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v19 = sub_18051ECDC(&pv, v5);
  if ( !byte_180761D68 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 88LL))(*(_QWORD *)(a1 + 56));
    v18 = v52;
    byte_180761D68 = 1;
  }
  if ( !v14 || (v20 = 512, a5 != 16) )
    v20 = 0;
  v21 = v58;
  v61 = 0LL;
  v22 = (char *)pv;
  v51 = v20;
  if ( v18 )
  {
    v62 = v20;
    while ( 1 )
    {
      if ( v19 < 0 )
        goto LABEL_49;
      v50 = 0LL;
      sub_180008184(&v50);
      v23 = v65;
      if ( (int)sub_18037FFF0(*(_QWORD *)(a1 + 64), *v65, &v50) >= 0 )
      {
        v25 = v50;
        LOBYTE(v24) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 136LL))(v50, v24);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 648LL))(v25, *((unsigned int *)v23 + 6));
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 920LL))(v25, v47);
        if ( v47[0] )
        {
          v48 = *(_QWORD **)(a1 + 48);
          sub_180007414(&v48);
          sub_180379600(&v53, &v48);
          sub_1803799EC(&v53, v25);
          v48 = v53;
          if ( v53 )
          {
            v26 = *v53;
            v53 = 0LL;
            (*(void (__fastcall **)(_QWORD *))(v26 + 16))(v48);
          }
        }
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 312LL))(v25, &v54);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 144LL))(v25, &v55);
        if ( v55 == 2
          && !*(_DWORD *)(a1 + 100)
          && v54
          && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 104LL))(v25) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 376LL))(v25);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 408LL))(v25, 0LL);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 424LL))(v25, 0LL);
          sub_18037DB64(v27, *v23);
        }
        goto LABEL_48;
      }
      sub_180008184(&v50);
      v29 = sub_18037DDBC(a1 - 8, v28, *(_QWORD *)(a1 + 88), *(unsigned int *)(a1 + 96));
      v34 = sub_18038766C(*v23, v23[1], *(_DWORD *)(a1 + 28), v29, v33, v32, v31, v30, (__int64)&v50);
      v35 = v50;
      v49 = v34;
      if ( v34 >= 0 )
      {
        v48 = 0LL;
        sub_180008184((__int64 *)&v48);
        if ( (***(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 48))(
               *(_QWORD *)(a1 + 48),
               dword_1806B7718,
               (__int64 *)&v48) >= 0 )
        {
          LOBYTE(v37) = (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*v48 + 24LL))(v48, *v65) != 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 896LL))(v35, v37);
        }
        LOBYTE(v36) = *(_BYTE *)(a1 + 104);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 664LL))(v35, v36);
        v38 = v65;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 648LL))(v35, *((unsigned int *)v65 + 6));
        v49 = sub_18038024C(*(_QWORD *)(a1 + 64), v35);
        v39 = v49;
        sub_180008184((__int64 *)&v48);
        if ( v39 >= 0 )
        {
          if ( !(_BYTE)v64 )
          {
            v48 = *(_QWORD **)(a1 + 48);
            sub_180007414(&v48);
            sub_180379600(&v56, &v48);
            sub_1803799EC(&v56, v35);
            v39 = sub_18037DDFC(a1 - 8, v38, v35);
            v49 = v39;
            v48 = v56;
            if ( v56 )
            {
              v41 = *v56;
              v56 = 0LL;
              (*(void (__fastcall **)(_QWORD *))(v41 + 16))(v48);
              v39 = v49;
            }
          }
          if ( v39 >= 0 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(
        *(_QWORD *)(a1 + 48),
        v65[1],
        (unsigned int)v49);
      if ( v49 >= 0 )
        goto LABEL_47;
LABEL_48:
      v19 = 0;
      sub_180008184(&v50);
      v65 += 4;
      if ( ++v61 >= (unsigned __int64)v52 )
        goto LABEL_49;
    }
    v42 = *v38;
    if ( v21 != v60 || (v43 = sub_18051ECDC(&pv, v21 + 1), v21 = v58, v22 = (char *)pv, v43 >= 0) )
    {
      v58 = ++v21;
      v44 = &v22[8 * v21 - 8];
      if ( v44 )
        *(_QWORD *)v44 = v42;
    }
LABEL_47:
    LOBYTE(v40) = v62 == 512;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 848LL))(v35, v40);
    goto LABEL_48;
  }
LABEL_49:
  sub_180380150(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 56));
  if ( v19 >= 0 && (_BYTE)v64 && (_DWORD)v21 )
  {
    if ( (unsigned __int8)sub_18037DDDC(a1 - 8) )
      sub_18037E668(v45, (unsigned int)v21, v22, v51);
    else
      sub_18037EA40(v45, (unsigned int)v21, v22, v51);
    v46 = sub_18037DDDC(a1 - 8);
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
            *(_QWORD *)(a1 + 56),
            (unsigned int)v21,
            v22,
            a1 - 8,
            v46 != 0 ? 1 : 3);
  }
  if ( v22 )
    CoTaskMemFree(v22);
  if ( v63[0] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63[0] + 16LL))(v63[0]);
  return (unsigned int)v19;
}
