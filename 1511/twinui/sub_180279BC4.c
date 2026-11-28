/*
 * XREFs of sub_180279BC4 @ 0x180279BC4
 * Callers:
 *     sub_1802797A0 @ 0x1802797A0 (sub_1802797A0.c)
 *     sub_18027999C @ 0x18027999C (sub_18027999C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_18012B858 @ 0x18012B858 (sub_18012B858.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180277720 @ 0x180277720 (sub_180277720.c)
 *     sub_18027A244 @ 0x18027A244 (sub_18027A244.c)
 *     sub_18027A884 @ 0x18027A884 (sub_18027A884.c)
 */

__int64 __fastcall sub_180279BC4(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  int v9; // ebx
  HWND v10; // rax
  HWND v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v20; // [rsp+40h] [rbp-69h] BYREF
  int v21; // [rsp+48h] [rbp-61h] BYREF
  int v22; // [rsp+4Ch] [rbp-5Dh]
  __int128 v23; // [rsp+50h] [rbp-59h]
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int128 v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+80h] [rbp-29h]
  __int128 v27; // [rsp+90h] [rbp-19h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+B0h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 24LL))(*a2);
  v27 = 0LL;
  v28 = 0LL;
  sub_18027A244(a1, a2, a3, &v27, &v28);
  v20 = 0LL;
  v9 = -2147467259;
  if ( v8 == 1 )
  {
    v10 = (HWND)sub_1800C00A0((int (__fastcall ***)(_QWORD, void *, __int64 *))a2[2]);
    v11 = v10;
    if ( !v10 )
      goto LABEL_14;
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    v21 = DWORD2(v28) - v28;
    v22 = HIDWORD(v28) - DWORD1(v28);
    GetClientRect(v10, &Rect);
    sub_18027A884(v12, &v21, &Rect, &Rect);
    v13 = a1[73];
    LODWORD(v24) = 0;
    *(_QWORD *)&v23 = v13;
    *((_QWORD *)&v23 + 1) = v11;
    v26 = v24;
    v25 = v23;
    sub_180008184(&v20);
    v9 = sub_180277720(&v25, &v21, &Rect, a1, a1[55], a1[54], dword_1805EE458, &v20);
    if ( v9 < 0 )
      goto LABEL_14;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 72LL))(v20, 1LL);
    if ( v9 < 0 )
      goto LABEL_14;
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, &v28, 0LL, 0LL);
  }
  else
  {
    if ( v8 == 4 )
    {
      v15 = 9;
    }
    else
    {
      if ( v8 != 2 )
        goto LABEL_14;
      v15 = 406;
    }
    sub_180008184(&v20);
    v16 = a1[54];
    v17 = a1[55];
    v21 = DWORD2(v27) - v27;
    v22 = HIDWORD(v27) - DWORD1(v27);
    v18 = sub_180140BA4(v15);
    v9 = sub_18012B858(v18, (int)&v21, a1, v17, v16, dword_1805EE458, &v20);
    if ( v9 < 0 )
      goto LABEL_14;
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, &v27, 0LL, 0LL);
  }
  v9 = v14;
  if ( v14 >= 0 )
  {
    sub_180007414(&v20);
    *a4 = v20;
  }
LABEL_14:
  sub_180008184(&v20);
  return (unsigned int)v9;
}
