/*
 * XREFs of sub_180361588 @ 0x180361588
 * Callers:
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 *     sub_1803626D0 @ 0x1803626D0 (sub_1803626D0.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180363730 @ 0x180363730 (sub_180363730.c)
 */

__int64 __fastcall sub_180361588(__int64 a1, __int64 a2, int a3, unsigned int a4, _WORD *a5, _QWORD *a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rax
  void *v16; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-79h]
  bool v18; // [rsp+40h] [rbp-59h]
  char v19; // [rsp+41h] [rbp-58h]
  int cchCount1; // [rsp+58h] [rbp-41h] BYREF
  int v23; // [rsp+5Ch] [rbp-3Dh]
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-31h] BYREF
  int v26; // [rsp+70h] [rbp-29h] BYREF
  _WORD *v27; // [rsp+78h] [rbp-21h]
  _QWORD *v28; // [rsp+80h] [rbp-19h]
  int v29; // [rsp+88h] [rbp-11h] BYREF
  _DWORD v30[10]; // [rsp+90h] [rbp-9h] BYREF

  LODWORD(v6) = 0;
  memset(v30, 0, 36);
  v7 = a2;
  v27 = a5;
  v23 = a3;
  v28 = a6;
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 200LL))(a2) )
      goto LABEL_43;
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v29);
    LODWORD(v6) = v10;
    if ( v10 == 1 )
      goto LABEL_44;
    lpString1 = 0LL;
    cchCount1 = 0;
    v24 = 0LL;
    v26 = 0;
    if ( v10 < 0
      || (v18 = (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 160LL))(a2, 0LL) != 0,
          LODWORD(v6) = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)a2 + 112LL))(
                          a2,
                          &lpString1,
                          &cchCount1),
          (int)v6 < 0)
      || (v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)a2 + 128LL))(a2, &v24, &v26),
          v6 = v11,
          v11 < 0) )
    {
LABEL_43:
      if ( (_DWORD)v6 == 1 )
LABEL_44:
        LODWORD(v6) = 0;
      if ( (int)v6 >= 0 && !a4 && !*(_BYTE *)(a1 + 67) )
      {
        LODWORD(v6) = -2147221503;
        if ( (qword_18075F640 & 0x80u) != 0LL )
          sub_180050F78(v9, &stru_18065B7B0, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
      }
      return (unsigned int)v6;
    }
    if ( v29 == 1 )
      break;
    if ( v29 != 13 )
    {
      if ( v29 != 3 )
      {
        if ( v29 == 15 && a4 )
          goto LABEL_43;
        goto LABEL_41;
      }
      if ( !v27 )
      {
        if ( a4 && *(_BYTE *)(a1 + 64) )
        {
          LODWORD(v6) = -2147221503;
          if ( (qword_18075F640 & 0x40) == 0 )
            return (unsigned int)v6;
          sub_180050F78(v9, &stru_18065A430, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
        }
        goto LABEL_41;
      }
      sub_18024DB1C(v27, 5120LL, v24);
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v24 + 2 * v14) );
      goto LABEL_29;
    }
    if ( v27 )
    {
      sub_18024DB1C(v27, 5120LL, v24);
      v14 = -1LL;
      do
        ++v14;
      while ( *(_WORD *)(v24 + 2 * v14) );
LABEL_29:
      v9 = (__int64)v28;
      *v28 += v14;
    }
LABEL_41:
    v7 = a2;
LABEL_42:
    if ( (int)v6 < 0 )
      goto LABEL_43;
  }
  LODWORD(v12) = v23;
  v9 = (__int64)&off_180678580;
  v19 = 0;
LABEL_9:
  v12 = (unsigned int)(v12 + 1);
  while ( 1 )
  {
    if ( v6 < 0 )
      goto LABEL_19;
    v13 = a4;
    if ( (unsigned int)v12 >= 9 || *((_DWORD *)&off_180678580 + 6 * v12 + 2) <= a4 )
      goto LABEL_21;
    if ( *((_DWORD *)&off_180678580 + 6 * v12 + 2) != a4 + 1 )
      goto LABEL_9;
    if ( CompareStringOrdinal(lpString1, cchCount1, (LPCWCH)(&off_180678580)[3 * v12], -1, 0) == 2 )
      break;
    v12 = (unsigned int)(v12 + 1);
    v9 = (__int64)&off_180678580;
  }
  v9 = (unsigned int)++v30[v12];
  v19 = 1;
  if ( (unsigned int)v9 > *((_DWORD *)&off_180678580 + 6 * v12 + 3) && *(_BYTE *)(a1 + 64) )
  {
    LODWORD(v6) = -2147221503;
    if ( (qword_18075F640 & 0x40) == 0 )
      return (unsigned int)v6;
    v16 = &unk_18065A8A0;
    goto LABEL_53;
  }
  LOBYTE(bIgnoreCase) = v18;
  LODWORD(v6) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, _WORD *, _QWORD *))(&off_180678580)[3 * v12 + 1])(
                  a1,
                  a2,
                  (unsigned int)v12,
                  a4 + 1,
                  bIgnoreCase,
                  v27,
                  v28);
LABEL_19:
  if ( v19 )
    goto LABEL_41;
  v13 = a4;
LABEL_21:
  if ( !*(_BYTE *)(a1 + 64) || !*(_BYTE *)(a1 + 66) )
  {
    v7 = a2;
    if ( !v18 )
      LODWORD(v6) = sub_180361588(a1, a2, v23, v13, 0LL, 0LL);
    goto LABEL_42;
  }
  LODWORD(v6) = -2147221503;
  if ( (qword_18075F640 & 0x40) != 0 )
  {
    v16 = &unk_18065B630;
LABEL_53:
    sub_180363730(v9, v16, *(_QWORD *)(a1 + 104), *(unsigned int *)(a1 + 224), lpString1);
  }
  return (unsigned int)v6;
}
