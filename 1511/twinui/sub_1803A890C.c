/*
 * XREFs of sub_1803A890C @ 0x1803A890C
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18038473C @ 0x18038473C (sub_18038473C.c)
 *     sub_1803A43F4 @ 0x1803A43F4 (sub_1803A43F4.c)
 *     sub_1803A8554 @ 0x1803A8554 (sub_1803A8554.c)
 */

__int64 __fastcall sub_1803A890C(__int64 a1, __int64 a2, HDC a3, tagRECT *a4, char a5)
{
  __int64 v9; // rcx
  signed __int32 v10; // ebx
  HDC v11; // rdi
  HGDIOBJ v12; // r14
  LONG bottom; // ecx
  DirectUI::Element *v14; // rcx
  const struct tagRECT *v15; // rax
  int top; // r8d
  int left; // edx
  unsigned int v19; // [rsp+50h] [rbp-51h] BYREF
  int v20; // [rsp+54h] [rbp-4Dh] BYREF
  int v21; // [rsp+58h] [rbp-49h] BYREF
  tagRECT v22; // [rsp+60h] [rbp-41h] BYREF
  int v23; // [rsp+70h] [rbp-31h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+78h] [rbp-29h] BYREF
  HGDIOBJ h; // [rsp+80h] [rbp-21h] BYREF
  __int64 v26; // [rsp+88h] [rbp-19h] BYREF
  HDC hdc; // [rsp+90h] [rbp-11h]
  tagRECT rc; // [rsp+A0h] [rbp-1h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(a1, &stru_18065B6F0, *(const wchar_t **)(a1 + 416), *(_DWORD *)(a1 + 396));
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
          a2,
          *(_QWORD *)(a1 + 416),
          &v19);
  if ( v10 >= 0 )
  {
    h = 0LL;
    v21 = 0;
    v23 = 0;
    v20 = 0;
    v24 = &off_18060DDA0;
    (*(void (__fastcall **)(__int64, _QWORD, tagRECT *))(*(_QWORD *)a2 + 152LL))(a2, v19, &v22);
    v22.left = v22.left & 0x7800;
    sub_1800516EC((__int64)&v24);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *, int *, HGDIOBJ *, int *))(*(_QWORD *)a2 + 192LL))(
            a2,
            v19,
            *(unsigned int *)(a1 + 456),
            (unsigned int)v22.left,
            &v23,
            &v20,
            &h,
            &v21);
    if ( v10 < 0 )
      goto LABEL_21;
    if ( !v21 )
      v10 = -2147024883;
    if ( v10 < 0 )
      goto LABEL_21;
    sub_18004E3D0(&v26, a3);
    v11 = hdc;
    if ( !hdc )
    {
      if ( sub_1800B1F90() < 0 )
      {
LABEL_20:
        sub_18004E39C(&v26);
LABEL_21:
        v24 = &off_18060DDA0;
        sub_1800516EC((__int64)&v24);
        goto LABEL_22;
      }
      v11 = hdc;
    }
    v12 = SelectObject(v11, h);
    rc = *a4;
    bottom = v20 + rc.top;
    rc.bottom = v20 + rc.top;
    if ( a5 )
    {
      v14 = *(DirectUI::Element **)(a1 + 464);
      *(_QWORD *)&v22.left = 0LL;
      v15 = sub_1803A43F4(v14, (DirectUI::Value **)&v22);
      if ( v15->bottom )
      {
        top = a4->top;
        left = a4->left;
        rc = *v15;
        OffsetRect(&rc, left, top);
      }
      sub_18021A9A4((DirectUI::Value **)&v22);
      bottom = rc.bottom;
    }
    if ( BitBlt(a3, rc.left, rc.top, rc.right - rc.left, bottom - rc.top, hdc, 0, 0, 0xCC0020u) )
    {
      if ( *(_BYTE *)(a1 + 225) )
      {
        v22 = rc;
        sub_1803A8554(a1, a3, &v22.left);
      }
    }
    else
    {
      v10 = sub_1800B1F90();
    }
    SelectObject(v11, v12);
    goto LABEL_20;
  }
LABEL_22:
  if ( (qword_18075F640 & 8) != 0 )
    sub_18038473C(v9, &stru_18065BA40, *(const wchar_t **)(a1 + 416), *(_DWORD *)(a1 + 396), v19, v10);
  return (unsigned int)v10;
}
