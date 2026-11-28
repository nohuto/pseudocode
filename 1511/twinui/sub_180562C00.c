/*
 * XREFs of sub_180562C00 @ 0x180562C00
 * Callers:
 *     sub_1803773F8 @ 0x1803773F8 (sub_1803773F8.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_18004E430 @ 0x18004E430 (sub_18004E430.c)
 *     sub_18004E464 @ 0x18004E464 (sub_18004E464.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180562C00(HGDIOBJ h, int *a2, void *a3, int *a4, int *a5)
{
  HDC v9; // rdx
  signed __int32 v10; // ebx
  HDC v11; // r14
  HGDIOBJ v12; // rax
  HDC v13; // r15
  void *v14; // r12
  HGDIOBJ v15; // r13
  __int64 v17; // [rsp+58h] [rbp-11h] BYREF
  HDC v18; // [rsp+60h] [rbp-9h]
  __int64 v19; // [rsp+68h] [rbp-1h] BYREF
  HDC hdc; // [rsp+70h] [rbp+7h]
  __int64 v21; // [rsp+78h] [rbp+Fh] BYREF
  HDC v22; // [rsp+80h] [rbp+17h]

  sub_18004E464(&v21, 0LL);
  v9 = v22;
  if ( !v22 )
  {
    v10 = sub_1800B1F90();
    if ( v10 < 0 )
      goto LABEL_17;
    v9 = v22;
  }
  sub_18004E3D0(&v19, v9);
  if ( hdc || (v10 = sub_1800B1F90(), v10 >= 0) )
  {
    sub_18004E3D0(&v17, v22);
    if ( v18 || (v10 = sub_1800B1F90(), v10 >= 0) )
    {
      v11 = hdc;
      v12 = SelectObject(hdc, h);
      v13 = v18;
      v14 = v12;
      v15 = SelectObject(v18, a3);
      if ( *a4 != a2[2] - *a2 || a4[1] != a2[3] - a2[1] )
        BitBlt(v18, 0, 0, *a4, a4[1], hdc, 0, 0, 0x42u);
      if ( BitBlt(v18, *a5, a5[1], a5[2] - *a5, a5[3] - a5[1], hdc, *a2, a2[1], 0xCC0020u) )
        v10 = 0;
      else
        v10 = sub_1800B1F90();
      SelectObject(v13, v15);
      SelectObject(v11, v14);
    }
    sub_18004E39C(&v17);
  }
  sub_18004E39C(&v19);
LABEL_17:
  sub_18004E430(&v21);
  return (unsigned int)v10;
}
