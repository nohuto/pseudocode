/*
 * XREFs of sub_1800F492C @ 0x1800F492C
 * Callers:
 *     sub_1800F5550 @ 0x1800F5550 (sub_1800F5550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1800F2D20 @ 0x1800F2D20 (sub_1800F2D20.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F492C(__int64 a1, int a2, int a3, char a4, HRGN *a5)
{
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, int *, int *, int *, int *); // r15
  int v11; // eax
  int v12; // r8d
  int v13; // edx
  int v14; // r9d
  HRGN RectRgn; // rdi
  HRGN v16; // rax
  HRGN v17; // rsi
  HRGN v18; // rax
  HRGN v19; // r14
  int v21; // r8d
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  int v27; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v29; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v30; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  v28 = 0LL;
  *a5 = 0LL;
  rc = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v9 = sub_1800B28F0((_QWORD ***)(a1 + 8), &v28);
  if ( v9 < 0 )
    goto LABEL_21;
  v10 = *(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v28 + 24LL);
  v11 = v10 == sub_1800F2D20 ? sub_1800F2D20(v28, &v27, &yTop, &v26, &v25) : v10(v28, &v27, &yTop, &v26, &v25);
  v9 = v11;
  if ( v11 < 0 )
    goto LABEL_21;
  switch ( *(_DWORD *)(a1 + 128) )
  {
    case 4:
      SetRect(&rc, 0, 0, a2, 1);
      v21 = yTop;
      yBottoma = a3;
      if ( a4 )
      {
LABEL_26:
        SetRect(&v30, a2 - 1, v21, a2, yBottoma);
        v12 = 0;
        yBottom = yTop;
        goto LABEL_27;
      }
LABEL_23:
      SetRect(&v30, 0, v21, 1, yBottoma);
      v12 = 0;
      yBottom = yTop;
LABEL_24:
      v14 = v27;
      v13 = 0;
      goto LABEL_12;
    case 5:
      SetRect(&rc, 0, 0, a2, 1);
      v21 = yTop;
      yBottoma = a3;
      if ( !a4 )
        goto LABEL_26;
      goto LABEL_23;
    case 6:
      SetRect(&rc, 0, a3 - 1, a2, a3);
      if ( !a4 )
      {
        SetRect(&v30, 0, 0, 1, v25);
        v12 = v25;
        yBottom = a3;
        goto LABEL_24;
      }
      SetRect(&v30, a2 - 1, 0, a2, v25);
      v12 = v25;
      yBottom = a3;
LABEL_27:
      v13 = v26;
      goto LABEL_11;
  }
  if ( *(_DWORD *)(a1 + 128) != 7 )
  {
    SetRectEmpty(&rc);
    SetRectEmpty(&v30);
    SetRectEmpty(&v29);
    v9 = -2147418113;
    goto LABEL_21;
  }
  SetRectEmpty(&rc);
  SetRectEmpty(&v30);
  yBottom = a3;
  v12 = a3 - 20;
  if ( !a4 )
  {
    v13 = a2 - 20;
LABEL_11:
    v14 = a2;
    goto LABEL_12;
  }
  v13 = 0;
  v14 = 20;
LABEL_12:
  SetRect(&v29, v13, v12, v14, yBottom);
  v9 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_34;
  v16 = CreateRectRgn(v30.left, v30.top, v30.right, v30.bottom);
  v17 = v16;
  if ( !v16 )
    goto LABEL_34;
  if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
  {
    v18 = CreateRectRgn(v29.left, v29.top, v29.right, v29.bottom);
    v19 = v18;
    if ( v18 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v18, 2) )
        v9 = 0;
      DeleteObject(v19);
    }
  }
  DeleteObject(v17);
  if ( v9 >= 0 )
    *a5 = RectRgn;
  else
LABEL_34:
    DeleteObject(RectRgn);
LABEL_21:
  sub_180008184(&v28);
  return (unsigned int)v9;
}
