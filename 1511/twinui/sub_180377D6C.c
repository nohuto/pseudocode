/*
 * XREFs of sub_180377D6C @ 0x180377D6C
 * Callers:
 *     sub_18032E4C8 @ 0x18032E4C8 (sub_18032E4C8.c)
 *     sub_180377E70 @ 0x180377E70 (sub_180377E70.c)
 *     sub_1803A8554 @ 0x1803A8554 (sub_1803A8554.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 (__fastcall **__fastcall sub_180377D6C(HDC hdcDest, HGDIOBJ h, int *a3, int *a4, BYTE a5))()
{
  HDC v9; // rdi
  HGDIOBJ v10; // rbx
  BLENDFUNCTION ftn; // [rsp+60h] [rbp-28h]
  __int64 v13; // [rsp+68h] [rbp-20h] BYREF
  HDC hdc; // [rsp+70h] [rbp-18h]

  sub_18004E3D0(&v13, hdcDest);
  v9 = hdc;
  if ( hdc )
    goto LABEL_4;
  if ( sub_1800B1F90() >= 0 )
  {
    v9 = hdc;
LABEL_4:
    v10 = SelectObject(v9, h);
    *(_WORD *)&ftn.BlendOp = 0;
    ftn.SourceConstantAlpha = a5;
    ftn.AlphaFormat = 1;
    GdiAlphaBlend(hdcDest, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], hdc, 0, 0, *a4, a4[1], ftn);
    SelectObject(v9, v10);
  }
  return sub_18004E39C(&v13);
}
