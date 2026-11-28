/*
 * XREFs of sub_180381110 @ 0x180381110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_1803807B8 @ 0x1803807B8 (sub_1803807B8.c)
 *     sub_180381000 @ 0x180381000 (sub_180381000.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_18038263C @ 0x18038263C (sub_18038263C.c)
 *     sub_180382764 @ 0x180382764 (sub_180382764.c)
 *     sub_18038390C @ 0x18038390C (sub_18038390C.c)
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180381110(__int64 a1, __int64 a2, wchar_t *a3, int a4, int a5)
{
  signed int v9; // esi
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  signed int v15; // eax
  __int64 v16; // rbx
  __int64 v18; // rcx
  unsigned int v19; // esi
  __int64 v20; // rdx
  LPWSTR *v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+30h] BYREF

  v29 = 0;
  v26 = 0LL;
  sub_180008184((__int64 *)&v26);
  v9 = sub_18037FFF0(*(_QWORD *)(a1 + 24), a3, &v26);
  if ( v9 < 0 )
    goto LABEL_12;
  v10 = v26;
  (*(void (__fastcall **)(__int64 *, _QWORD))(*v26 + 384))(v26, 0LL);
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v10 + 160))(v10, &v24);
  if ( v9 < 0 )
    goto LABEL_12;
  if ( v24 != a4 )
  {
    sub_1803824A0(a1 - 16, a3, 7LL);
    goto LABEL_35;
  }
  v12 = *v10;
  if ( a5 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v12 + 360))(v10, a2);
    if ( v9 < 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(__int64 *, _QWORD))(*v10 + 424))(v10, 0LL);
    (*(void (__fastcall **)(__int64 *))(*v10 + 552))(v10);
    v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v10 + 320))(v10, 0LL);
    if ( v9 < 0 )
      goto LABEL_12;
    LOBYTE(v14) = 1;
    sub_18038263C(v13, a3, v14);
    ppwsz = *(LPWSTR *)(a1 + 40);
    sub_180007414(&ppwsz);
    sub_180379600(&v25, &ppwsz);
    v15 = sub_1803799EC(&v25, (__int64)v10);
    v16 = v25;
    goto LABEL_33;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v12 + 80))(v10, &v25);
  if ( v9 < 0 )
  {
LABEL_12:
    sub_180381000(a1, a3, v29, a5, v9);
    goto LABEL_13;
  }
  if ( (v25 & 1) != 0 )
  {
    v9 = -2147467259;
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &v29);
  if ( v9 < 0 )
    goto LABEL_12;
  if ( (unsigned __int8)sub_180382764(v18, a2) )
  {
    v19 = 4;
    if ( *(_BYTE *)(a1 + 64) )
      v19 = 5;
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v10 + 712))(v10) )
      v19 |= 8u;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*v10 + 808))(v10, a2, v29, v19);
    if ( v9 < 0 )
      goto LABEL_12;
    ppwsz = 0LL;
    if ( !(unsigned __int8)sub_18038390C(a1 - 16, a3) )
    {
      v9 = SHStrDupW((LPCWSTR)a3, &ppwsz);
      if ( v9 < 0 )
      {
LABEL_29:
        CoTaskMemFree(ppwsz);
        goto LABEL_35;
      }
      v20 = *(_QWORD *)(a1 + 80);
      v9 = 0;
      if ( v20 != *(_QWORD *)(a1 + 96) || (v9 = sub_18051ECDC(a1 + 72, v20 + 1), v9 >= 0) )
      {
        v21 = (LPWSTR *)(*(_QWORD *)(a1 + 72) + 8 * (*(_QWORD *)(a1 + 80))++);
        if ( v21 )
          *v21 = ppwsz;
      }
    }
    if ( v9 >= 0 )
    {
      v9 = sub_18038434C(a1 - 16);
      goto LABEL_35;
    }
    goto LABEL_29;
  }
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v10 + 360))(v10, a2);
  if ( v9 < 0 )
    goto LABEL_12;
  (*(void (__fastcall **)(__int64 *))(*v10 + 624))(v10);
  (*(void (__fastcall **)(__int64 *, _QWORD))(*v10 + 720))(v10, 0LL);
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v10 + 320))(v10, v29);
  if ( v9 < 0 )
    goto LABEL_12;
  sub_1803807B8(a1 - 16, (__int64)a3, v10);
  LOBYTE(v22) = 1;
  sub_18038263C(v23, a3, v22);
  ppwsz = *(LPWSTR *)(a1 + 40);
  sub_180007414(&ppwsz);
  sub_180379600(v28, &ppwsz);
  v15 = sub_1803799EC(v28, (__int64)v10);
  v16 = v28[0];
LABEL_33:
  v9 = v15;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_35:
  if ( v9 < 0 )
    goto LABEL_12;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v11, &stru_18065A640, a3, v29);
LABEL_13:
  sub_180008184((__int64 *)&v26);
  return (unsigned int)v9;
}
