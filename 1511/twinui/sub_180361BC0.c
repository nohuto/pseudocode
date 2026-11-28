/*
 * XREFs of sub_180361BC0 @ 0x180361BC0
 * Callers:
 *     sub_180363510 @ 0x180363510 (sub_180363510.c)
 * Callees:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_18035FA3C @ 0x18035FA3C (sub_18035FA3C.c)
 *     sub_180360C00 @ 0x180360C00 (sub_180360C00.c)
 *     sub_180360D30 @ 0x180360D30 (sub_180360D30.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 *     sub_180362B04 @ 0x180362B04 (sub_180362B04.c)
 *     sub_180363C78 @ 0x180363C78 (sub_180363C78.c)
 *     sub_1803658A0 @ 0x1803658A0 (sub_1803658A0.c)
 *     sub_18037822C @ 0x18037822C (sub_18037822C.c)
 *     sub_180378588 @ 0x180378588 (sub_180378588.c)
 *     sub_18037880C @ 0x18037880C (sub_18037880C.c)
 *     sub_180378BAC @ 0x180378BAC (sub_180378BAC.c)
 */

__int64 __fastcall sub_180361BC0(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5)
{
  __int64 v6; // rcx
  int v7; // r13d
  WCHAR *v9; // rbx
  int v10; // esi
  const WCHAR *v11; // rdi
  _QWORD *v12; // r15
  const WCHAR *v13; // rdi
  const WCHAR **v14; // rax
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r13d
  char v19; // di
  wchar_t *v20; // rcx
  WCHAR *v21; // rdx
  int v22; // eax
  __int64 v23; // rax
  const WCHAR *v24; // rax
  wchar_t *i; // rax
  int v26; // eax
  const WCHAR *v27; // rdi
  __int64 v28; // rax
  const WCHAR *v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  wchar_t *Str; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcchResult[2]; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h]
  unsigned int v40; // [rsp+8Ch] [rbp-74h]
  volatile signed __int32 *v41; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszResult[2088]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v39 = a3;
  v40 = a4;
  v6 = *(_QWORD *)(a1 + 88);
  v7 = a3;
  *(_QWORD *)pcchResult = 0LL;
  v30 = 0LL;
  v9 = 0LL;
  v10 = sub_180033C00(v6, *(_QWORD *)(v6 + 48), &v30);
  if ( v10 < 0 )
    return (unsigned int)v10;
  v11 = v30;
  v10 = sub_18036147C(a1, a2, (__int64)&unk_1806BB370, *(_BYTE *)(a1 + 64), (__int64)v30, pcchResult);
  if ( v11 )
    sub_1801DC490((__int64)v11);
  v12 = *(_QWORD **)pcchResult;
  if ( v10 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 68)
      || (v13 = *(const WCHAR **)(*(_QWORD *)(*(_QWORD *)pcchResult + 48LL) + 120LL)) == 0LL
      || !*v13 )
    {
LABEL_60:
      if ( v10 >= 0 && !a5 )
        v10 = sub_180361588(a1, a2, v7, v40, 0LL, 0LL);
      goto LABEL_63;
    }
    v14 = (const WCHAR **)sub_18035FA3C(&v41);
    if ( &v30 != v14 )
    {
      v9 = (WCHAR *)*v14;
      *v14 = 0LL;
    }
    v15 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      sub_180360C00(v15);
    }
    if ( !v9 )
    {
      v10 = -2147024882;
      goto LABEL_63;
    }
    v16 = v12[6];
    v30 = 0LL;
    v37 = 5;
    *((_DWORD *)v9 + 16) = *(_DWORD *)(v16 + 104);
    v10 = CoInternetCombineUrl(*(LPCWSTR *)(v12[6] + 88LL), v13, 0x8000000u, pszResult, 0x824u, pcchResult, 0);
    if ( v10 < 0 || (v10 = sub_180360D30(a1, pszResult, &v37, &v30), v10 < 0) )
    {
      if ( v10 == -2147221503 )
      {
        if ( (qword_18075F640 & 0x10000000) == 0 )
        {
LABEL_52:
          if ( (*(int (__fastcall **)(__int64, const WCHAR **, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, &v30, 0LL) < 0
            || (*(int (__fastcall **)(__int64, const WCHAR *, const WCHAR *))(*(_QWORD *)a2 + 80LL))(a2, L"src", v30) < 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2);
          }
          goto LABEL_63;
        }
        sub_180050F78(v17, &stru_18065A160, *(const wchar_t **)(a1 + 104), *(_DWORD *)(a1 + 224));
      }
LABEL_51:
      if ( v10 < 0 )
        goto LABEL_52;
      v27 = *(const WCHAR **)(v12[6] + 136LL);
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      if ( (unsigned __int8)sub_18037880C(v27) )
      {
        sub_1800C57DC((__int64)&v31);
        v32 = -1LL;
        v33 = -1LL;
        v28 = sub_18037822C(v12);
        if ( (int)sub_1803629D8(a1, 2, (_DWORD)v27, 0, v28, (__int64)&v31) < 0 )
        {
LABEL_59:
          sub_1800C57DC((__int64)&v31);
          v10 = sub_180363C78(*(_QWORD *)(a1 + 16), v9);
          goto LABEL_60;
        }
        v27 = (const WCHAR *)v31;
      }
      sub_1803658A0(v9, v27);
      goto LABEL_59;
    }
    v18 = v37;
    v19 = 0;
    Str = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    if ( v37 )
    {
      if ( v37 == 1 )
      {
        *(_DWORD *)(a1 + 72) |= 4u;
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        sub_1800C57DC((__int64)&v31);
        v32 = -1LL;
        v33 = -1LL;
        v23 = sub_18037822C(v12);
        v10 = sub_1803629D8(a1, 1, (unsigned int)pszResult, (_DWORD)v30, v23, (__int64)&v31);
        if ( v10 < 0 )
        {
          v10 = sub_1800C58B0((__int64)&Str, (__int64)v30, 0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v19 = 1;
          Str = (wchar_t *)v31;
          v36 = -1LL;
          v35 = -1LL;
          v31 = 0LL;
          v33 = 0LL;
          v32 = 0LL;
        }
        sub_1800C57DC((__int64)&v31);
LABEL_40:
        if ( v10 >= 0 )
        {
          if ( v19 )
          {
            v26 = 1;
          }
          else
          {
            for ( i = wcschr(Str, 0x2Fu); i; i = wcschr(i, 0x2Fu) )
              *i = 92;
            v26 = 0;
          }
          *((_DWORD *)v9 + 18) = v18;
          *((_DWORD *)v9 + 17) = v26;
          CoTaskMemFree(*((LPVOID *)v9 + 13));
          v10 = SHStrDupW((LPCWSTR)Str, (LPWSTR *)v9 + 13);
        }
        goto LABEL_47;
      }
      if ( v37 == 2 )
      {
        *(_DWORD *)(a1 + 72) |= 8u;
        sub_1800C57DC((__int64)&Str);
        v35 = -1LL;
        v36 = -1LL;
        v22 = sub_180362B04(a1, pszResult, &Str);
LABEL_38:
        v10 = v22;
        goto LABEL_39;
      }
      if ( v37 != 4 )
      {
        v10 = -2147467259;
LABEL_47:
        sub_1800C57DC((__int64)&Str);
        v7 = v39;
        goto LABEL_51;
      }
      sub_1800C57DC((__int64)&Str);
      v35 = -1LL;
      v36 = -1LL;
      v10 = sub_180378BAC(pszResult);
      if ( v10 < 0 )
        goto LABEL_39;
      v20 = Str;
      if ( *Str == 92 )
        v20 = Str + 1;
      if ( ExpandEnvironmentStringsW((LPCWSTR)v20, Dst, 0x104u) - 1 > 0x103 )
      {
        v10 = -2147024774;
LABEL_39:
        v19 = 1;
        goto LABEL_40;
      }
      v21 = Dst;
    }
    else
    {
      if ( *(_DWORD *)(v12[6] + 152LL) )
      {
        *(_DWORD *)(a1 + 72) |= 2u;
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        sub_1800C57DC((__int64)&v31);
        v32 = -1LL;
        v33 = -1LL;
        v24 = (const WCHAR *)sub_18037822C(v12);
        v10 = sub_180361260(a1, v24, (LPWSTR *)&v31);
        if ( v10 >= 0 )
        {
          sub_1800C57DC((__int64)&Str);
          v35 = -1LL;
          v36 = -1LL;
          v10 = sub_180378588(pszResult, v31, (__int64)&Str);
        }
        sub_1800C57DC((__int64)&v31);
        goto LABEL_39;
      }
      *(_DWORD *)(a1 + 72) |= 1u;
      v21 = pszResult;
    }
    v22 = sub_1800C58B0((__int64)&Str, (__int64)v21, 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_38;
  }
LABEL_63:
  if ( v12 )
    sub_1801E3A30(v12, 1);
  if ( v9 )
    sub_180360C00((volatile signed __int32 *)v9);
  return (unsigned int)v10;
}
