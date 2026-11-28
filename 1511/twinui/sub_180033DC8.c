/*
 * XREFs of sub_180033DC8 @ 0x180033DC8
 * Callers:
 *     sub_1800337A0 @ 0x1800337A0 (sub_1800337A0.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 * Callees:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_180033D14 @ 0x180033D14 (sub_180033D14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378244 @ 0x180378244 (sub_180378244.c)
 *     sub_1803782EC @ 0x1803782EC (sub_1803782EC.c)
 *     sub_18037840C @ 0x18037840C (sub_18037840C.c)
 */

__int64 __fastcall sub_180033DC8(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r15
  int v6; // ebx
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64); // rdi
  __int64 v17; // r14
  int v18; // eax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWSTR psz[8]; // [rsp+38h] [rbp-40h] BYREF
  int cchCount1; // [rsp+80h] [rbp+8h] BYREF
  int v26; // [rsp+98h] [rbp+20h] BYREF

  v3 = (_QWORD *)(a1 + 48);
  v6 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    v6 = sub_180033C00(a1, a2, (_QWORD *)(a1 + 48));
  v7 = 0;
  if ( v6 < 0 )
    goto LABEL_23;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 0LL;
  if ( *(_DWORD *)v8 != -1 )
  {
    v10 = 0LL;
    do
    {
      if ( *(_BYTE *)(v8 + v10 + 16) )
        ++v7;
      v9 = (unsigned int)(v9 + 1);
      v10 = 24 * v9;
    }
    while ( *(_DWORD *)(v8 + 24 * v9) != -1 );
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    lpString1 = 0LL;
    cchCount1 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, v8, v9);
    if ( v6 )
      goto LABEL_20;
    v6 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *, int *))(**(_QWORD **)(a1 + 8) + 112LL))(
           *(_QWORD *)(a1 + 8),
           &lpString1,
           &cchCount1);
    v12 = 0;
    if ( v6 < 0 )
      break;
    while ( 1 )
    {
      v13 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v13 + 24LL * v12) == -1 )
        goto LABEL_40;
      if ( CompareStringOrdinal(
             lpString1,
             cchCount1,
             *(LPCWCH *)(*(_QWORD *)(a1 + 40) + 24LL * *(unsigned int *)(v13 + 24LL * v12)),
             -1,
             0) == 2 )
        break;
      ++v12;
    }
    ++*(_DWORD *)(a1 + 32);
    v14 = 3LL * v12;
    v15 = *(_QWORD *)(a1 + 16);
    if ( *(_BYTE *)(v15 + 24LL * v12 + 16) )
      --v7;
    v16 = *(__int64 (__fastcall **)(__int64))(v15 + 24LL * v12 + 8);
    if ( v16 )
    {
      v18 = v16(a1);
      goto LABEL_18;
    }
    v17 = *(unsigned int *)(v15 + 8 * v14);
    v8 = 3 * v17;
    switch ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24 * v17 + 8) )
    {
      case 1:
        v18 = sub_180033D14(a1, v17);
LABEL_18:
        v6 = v18;
        goto LABEL_19;
      case 2:
        v18 = sub_18037840C(a1, (unsigned int)v17);
        goto LABEL_18;
      case 3:
        v18 = sub_180378244(a1, (unsigned int)v17);
        goto LABEL_18;
    }
    v9 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 24 * v17 + 8) - 4);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24 * v17 + 8) == 4 )
    {
      v20 = *(_QWORD *)(a1 + 8);
      psz[0] = 0LL;
      v26 = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, int *))(*(_QWORD *)v20 + 128LL))(v20, psz, &v26);
      v22 = 16 * v17;
      v6 = v21;
      if ( *(_DWORD *)(16 * v17 + *v3) == 4 )
      {
        CoTaskMemFree(*(LPVOID *)(v22 + *v3 + 8));
        *(_DWORD *)(v22 + *v3) = 0;
      }
      if ( v6 < 0 )
        goto LABEL_23;
      v6 = SHStrDupW(psz[0], (LPWSTR *)(v22 + *v3 + 8LL));
      if ( v6 >= 0 )
        *(_DWORD *)(v22 + *v3) = 4;
    }
    else if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24 * v17 + 8) == 5 )
    {
      v18 = sub_1803782EC(a1, (unsigned int)v17);
      goto LABEL_18;
    }
LABEL_19:
    if ( v6 < 0 )
      goto LABEL_20;
  }
LABEL_40:
  *(_BYTE *)(a1 + 24) = 1;
  if ( !a3 )
    goto LABEL_19;
  v6 = -2147418113;
LABEL_20:
  if ( v6 >= 0 && v7 )
    v6 = -2147467259;
LABEL_23:
  if ( v6 == 1 )
    return 0;
  return (unsigned int)v6;
}
