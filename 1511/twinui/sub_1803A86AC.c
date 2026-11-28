/*
 * XREFs of sub_1803A86AC @ 0x1803A86AC
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803A43F4 @ 0x1803A43F4 (sub_1803A43F4.c)
 *     sub_1803A8554 @ 0x1803A8554 (sub_1803A8554.c)
 */

__int64 __fastcall sub_1803A86AC(__int64 a1, __int64 a2, HDC a3, tagRECT *a4, char a5, char a6, _BYTE *a7)
{
  signed __int32 v11; // edi
  HDC v12; // rbx
  HGDIOBJ v13; // r12
  LONG bottom; // ecx
  DirectUI::Element *v15; // rcx
  const struct tagRECT *v16; // rax
  int top; // r8d
  int left; // edx
  unsigned int v20; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-6Dh] BYREF
  int v22; // [rsp+58h] [rbp-69h] BYREF
  int v23; // [rsp+5Ch] [rbp-65h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+60h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-59h] BYREF
  tagRECT v26; // [rsp+70h] [rbp-51h] BYREF
  __int64 v27; // [rsp+80h] [rbp-41h] BYREF
  HDC hdc; // [rsp+88h] [rbp-39h]
  _BYTE v29[16]; // [rsp+90h] [rbp-31h] BYREF
  tagRECT rc; // [rsp+A0h] [rbp-21h] BYREF

  v20 = 0;
  *a7 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
          a2,
          *(_QWORD *)(a1 + 416),
          &v20);
  if ( v11 >= 0 )
  {
    h = 0LL;
    v22 = 0;
    v24 = &off_18060DDA0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 152LL))(a2, v20, &v21);
    v21 &= 0x7800u;
    sub_1800516EC((__int64)&v24);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *, int *, HGDIOBJ *, int *))(*(_QWORD *)a2 + 192LL))(
            a2,
            v20,
            v21,
            v29,
            &v23,
            &h,
            &v22);
    if ( v11 < 0 || !v22 )
      goto LABEL_18;
    sub_18004E3D0(&v27, a3);
    v12 = hdc;
    if ( !hdc )
    {
      if ( sub_1800B1F90() < 0 )
      {
LABEL_17:
        sub_18004E39C(&v27);
LABEL_18:
        v24 = &off_18060DDA0;
        sub_1800516EC((__int64)&v24);
        return (unsigned int)v11;
      }
      v12 = hdc;
    }
    v13 = SelectObject(v12, h);
    rc = *a4;
    bottom = v23 + rc.top;
    rc.bottom = v23 + rc.top;
    if ( a5 )
    {
      v15 = *(DirectUI::Element **)(a1 + 464);
      *(_QWORD *)&v26.left = 0LL;
      v16 = sub_1803A43F4(v15, (DirectUI::Value **)&v26);
      if ( v16->bottom )
      {
        top = a4->top;
        left = a4->left;
        rc = *v16;
        OffsetRect(&rc, left, top);
      }
      sub_18021A9A4((DirectUI::Value **)&v26);
      bottom = rc.bottom;
    }
    if ( BitBlt(a3, rc.left, rc.top, rc.right - rc.left, bottom - rc.top, hdc, 0, 0, 0xCC0020u) )
    {
      *a7 = 1;
      if ( *(_BYTE *)(a1 + 225) && a6 )
      {
        v26 = rc;
        sub_1803A8554(a1, a3, &v26.left);
      }
    }
    else
    {
      v11 = sub_1800B1F90();
    }
    SelectObject(v12, v13);
    goto LABEL_17;
  }
  return (unsigned int)v11;
}
