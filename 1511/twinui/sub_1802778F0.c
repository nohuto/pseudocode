/*
 * XREFs of sub_1802778F0 @ 0x1802778F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 */

__int64 __fastcall sub_1802778F0(__int64 a1, void (__fastcall *a2)(HDC, __int64, __int64), __int64 a3)
{
  __int64 v6; // rdi
  signed __int32 v7; // esi
  HBITMAP v8; // rax
  HDC v9; // rdi
  HGDIOBJ v10; // rbx
  __int64 v12; // [rsp+50h] [rbp-69h] BYREF
  int x[2]; // [rsp+58h] [rbp-61h] BYREF
  HDC hdc; // [rsp+60h] [rbp-59h] BYREF
  __int64 v15; // [rsp+68h] [rbp-51h] BYREF
  HDC hdcSrc; // [rsp+70h] [rbp-49h]
  __int64 (__fastcall **v17)(); // [rsp+78h] [rbp-41h] BYREF
  HBITMAP v18; // [rsp+80h] [rbp-39h]
  _QWORD v19[3]; // [rsp+88h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-19h] BYREF

  sub_1801E32A4(v19, a1 - 16);
  v6 = *(_QWORD *)(a1 + 560);
  *(_QWORD *)x = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(
         v6,
         0LL,
         &unk_1806B1238,
         &v12,
         x);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v12 + 88LL))(v12, 0LL, &hdc);
    if ( v7 < 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 32LL))(*(_QWORD *)(a1 + 560));
      goto LABEL_13;
    }
    sub_18004E3D0(&v15, hdc);
    if ( !hdcSrc )
    {
      v7 = sub_1800B1F90();
      if ( v7 < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 96LL))(v12, 0LL);
        sub_18004E39C(&v15);
        goto LABEL_12;
      }
    }
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = *(_DWORD *)(a1 + 568);
    pbmi.bmiHeader.biHeight = -*(_DWORD *)(a1 + 572);
    pbmi.bmiHeader.biSize = 40;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v8 = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    v18 = v8;
    v17 = &off_18060DDA0;
    if ( v8 )
    {
      v7 = 0;
    }
    else
    {
      v7 = sub_1800B1F90();
      if ( v7 < 0 )
      {
LABEL_10:
        v17 = &off_18060DDA0;
        sub_1800516EC((__int64)&v17);
        goto LABEL_11;
      }
      v8 = v18;
    }
    v9 = hdcSrc;
    v10 = SelectObject(hdcSrc, v8);
    a2(hdcSrc, a1 + 568, a3);
    BitBlt(hdc, x[0], x[1], *(_DWORD *)(a1 + 568), *(_DWORD *)(a1 + 572), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v9, v10);
    goto LABEL_10;
  }
LABEL_13:
  sub_180008184(&v12);
  sub_1801E327C((__int64)v19);
  return (unsigned int)v7;
}
