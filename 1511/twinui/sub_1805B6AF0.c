/*
 * XREFs of sub_1805B6AF0 @ 0x1805B6AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DC198 @ 0x1802DC198 (sub_1802DC198.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1805B10FC @ 0x1805B10FC (sub_1805B10FC.c)
 *     sub_1805B4100 @ 0x1805B4100 (sub_1805B4100.c)
 *     sub_1805B4DA0 @ 0x1805B4DA0 (sub_1805B4DA0.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B6AF0(__int64 a1, unsigned __int64 a2, _DWORD *a3)
{
  _QWORD *v3; // r13
  __int64 v5; // r14
  int v6; // r15d
  int v7; // edx
  char v8; // si
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r8
  char v12; // si
  int v13; // r14d
  _DWORD *v14; // rax
  unsigned __int64 v15; // r13
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-20h] BYREF
  char v22[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-8h]
  __int64 v25; // [rsp+80h] [rbp+40h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp+50h]
  int v27; // [rsp+98h] [rbp+58h] BYREF

  v26 = a3;
  v25 = a1;
  v3 = (_QWORD *)(a1 + 128);
  v5 = a1;
  v24 = (_QWORD *)(a1 + 128);
  v23 = 0LL;
  v6 = sub_1802DC198((_QWORD *)(a1 + 128), &v23);
  if ( v6 < 0 )
    goto LABEL_48;
  v7 = *(_DWORD *)(v5 + 464);
  v8 = 0;
  if ( (((unsigned __int8)v7 & (unsigned __int8)(v7 - 1) & 1) != 0 || (v7 & 1) == 0) && (v7 & 0xE) != 0 )
  {
    v9 = *(_QWORD *)(v5 + 176);
    if ( v9 )
    {
      v21 = v5 - 16;
      sub_1805B10FC(v9, (__int64)&v21);
    }
    sub_1802F02D0((__int64 *)(v5 + 176));
    v8 = 1;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v5 + 64) + 64LL))(
    *(_QWORD *)(v5 + 64),
    *(unsigned int *)(v5 + 464),
    *(unsigned int *)(v5 + 468),
    v22);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 64) + 192LL))(*(_QWORD *)(v5 + 64));
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 64) + 360LL))(*(_QWORD *)(v5 + 64));
  LODWORD(v21) = v10;
  if ( v10 == -1 )
  {
    v12 = 0;
    v27 = 0;
    v6 = 0;
  }
  else
  {
    v12 = 1;
    v27 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 536LL))(v23, v10, &v27);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 544LL))(*v3);
    v13 = v21;
    v14 = v26;
    v15 = 0LL;
    do
    {
      if ( v15 >= a2 )
        break;
      if ( *v14 == v13 )
        v12 = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v24 + 528LL))(*v24, v26);
      ++v15;
      v14 = v26 + 14;
      v26 += 14;
    }
    while ( v6 >= 0 );
    v5 = v25;
    v3 = v24;
  }
  if ( v12 )
  {
    LOBYTE(v11) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v5 + 64) + 280LL))(
      *(_QWORD *)(v5 + 64),
      0xFFFFFFFFLL,
      v11);
  }
  if ( v6 >= 0 )
    v6 = sub_1805BAD80(v5 - 16, 2LL);
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v5 + 64) + 72LL))(*(_QWORD *)(v5 + 64), v22);
  if ( !*(_BYTE *)(v5 + 424) && sub_1805B4DA0(v5 - 8) )
  {
    LOBYTE(v16) = a2 != 0;
    sub_1805BABC4(v5 - 16, v16);
  }
  if ( v6 >= 0 && v12 && a2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 320LL))(*v3) == 1 )
    {
      v17 = a2 - 1;
      v18 = a2 - 1;
      if ( v27 - 1 < (int)a2 - 1 )
        v18 = v27 - 1;
      if ( v18 > 0 )
      {
        if ( v27 - 1 < v17 )
          v17 = v27 - 1;
        goto LABEL_42;
      }
    }
    else
    {
      v17 = v27;
      v19 = a2 - 1;
      if ( v27 < (int)a2 - 1 )
        v19 = v27;
      if ( v19 > 0 )
      {
        if ( v27 >= (int)a2 - 1 )
        {
          v17 = a2 - 1;
          v27 = a2 - 1;
        }
        goto LABEL_43;
      }
    }
    v17 = 0;
LABEL_42:
    v27 = v17;
LABEL_43:
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 528LL))(v23, v17, &v25) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v5 + 64) + 280LL))(
        *(_QWORD *)(v5 + 64),
        (unsigned int)v25,
        0LL);
  }
  if ( *(_BYTE *)(v5 + 320) || (*(_BYTE *)(v5 + 120) & 0x20) != 0 )
  {
    *(_BYTE *)(v5 + 320) = 0;
    sub_1805B4100(v5 - 8, 1);
  }
LABEL_48:
  *(_DWORD *)(v5 + 464) = 1;
  *(_DWORD *)(v5 + 468) = 4;
  sub_180008184(&v23);
  return (unsigned int)v6;
}
