/*
 * XREFs of sub_18004E11C @ 0x18004E11C
 * Callers:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_18004E430 @ 0x18004E430 (sub_18004E430.c)
 *     sub_18004E464 @ 0x18004E464 (sub_18004E464.c)
 *     sub_18004E754 @ 0x18004E754 (sub_18004E754.c)
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18004E11C(unsigned __int32 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  HDC v8; // rbx
  HDC v9; // rdi
  HGDIOBJ v10; // rax
  HDC v11; // r15
  void *v12; // r12
  HGDIOBJ v13; // r13
  HGDIOBJ v14; // rcx
  int wSrc[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+70h] [rbp-90h] BYREF
  HGDIOBJ ho; // [rsp+78h] [rbp-88h]
  _BYTE v19[8]; // [rsp+80h] [rbp-80h] BYREF
  HDC hdc; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  unsigned __int32 v22; // [rsp+98h] [rbp-68h]
  unsigned __int32 v23; // [rsp+9Ch] [rbp-64h]
  _BYTE v24[8]; // [rsp+A0h] [rbp-60h] BYREF
  HDC hdcSrc; // [rsp+A8h] [rbp-58h]
  HGDIOBJ h; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v27[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-40h]
  void *ppvBits; // [rsp+D0h] [rbp-30h] BYREF
  BITMAPINFO pbmi; // [rsp+D8h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 32LL))(a3, wSrc);
  if ( v7 >= 0 )
  {
    if ( wSrc[0] > a1 || wSrc[1] > a1 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))a3)(a3, &stru_18060DDC0, a4);
    v7 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)a3 + 24LL))(a3, &h);
    if ( v7 >= 0 )
    {
      sub_18004E464(v27, 0LL);
      if ( !v28 )
      {
        v7 = sub_1800B1F90();
        if ( v7 < 0 )
          goto LABEL_16;
      }
      sub_18004E3D0(v24);
      if ( !hdcSrc )
      {
        v7 = sub_1800B1F90();
        if ( v7 < 0 )
        {
LABEL_15:
          sub_18004E39C(v24);
LABEL_16:
          sub_18004E430(v27);
          return (unsigned int)v7;
        }
      }
      sub_18004E3D0(v19);
      v8 = hdc;
      if ( !hdc )
      {
        v7 = sub_1800B1F90();
        if ( v7 < 0 )
        {
LABEL_14:
          sub_18004E39C(v19);
          goto LABEL_15;
        }
        v8 = hdc;
      }
      memset(&pbmi, 0, sizeof(pbmi));
      pbmi.bmiHeader.biSize = 44;
      pbmi.bmiHeader.biWidth = a1;
      pbmi.bmiHeader.biHeight = a1;
      *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
      ho = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
      v17 = &off_18060DDA0;
      if ( ho || (v7 = sub_1800B1F90(), v7 >= 0) )
      {
        v9 = hdcSrc;
        v10 = SelectObject(hdcSrc, h);
        v11 = hdc;
        v12 = v10;
        v7 = 0;
        v13 = SelectObject(hdc, ho);
        v21 = 0LL;
        v22 = a1;
        v23 = a1;
        sub_180051604(hdc);
        if ( !GdiAlphaBlend(
                hdc,
                (a1 - wSrc[0]) >> 1,
                (a1 - wSrc[1]) >> 1,
                a1 - 2 * ((a1 - wSrc[0]) >> 1),
                a1 - 2 * ((a1 - wSrc[1]) >> 1),
                hdcSrc,
                0,
                0,
                wSrc[0],
                wSrc[1],
                (BLENDFUNCTION)33488896) )
          v7 = sub_1800B1F90();
        SelectObject(v11, v13);
        SelectObject(v9, v12);
        if ( v7 >= 0 )
        {
          v14 = ho;
          ho = 0LL;
          v7 = sub_18004E754(v14);
        }
      }
      v17 = &off_18060DDA0;
      sub_1800516EC(&v17);
      goto LABEL_14;
    }
  }
  return (unsigned int)v7;
}
