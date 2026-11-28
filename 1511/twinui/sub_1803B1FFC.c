/*
 * XREFs of sub_1803B1FFC @ 0x1803B1FFC
 * Callers:
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

__int64 __fastcall sub_1803B1FFC(__int64 a1, DirectUI::Value **a2)
{
  __int64 v4; // rdi
  signed __int32 v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rbx
  HDC v9; // r14
  HGDIOBJ v10; // rdi
  int Height; // eax
  int v12; // ebx
  HBITMAP v13; // rax
  HDC v14; // r13
  HGDIOBJ v15; // rax
  HDC v16; // rdi
  HDC v17; // rsi
  int v18; // ebx
  int Width; // eax
  HBITMAP v20; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v22; // rdi
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  DirectUI::Value *v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v30; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall **v31)(); // [rsp+80h] [rbp-80h] BYREF
  HGDIOBJ h; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  HDC v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h] BYREF
  HDC hdc; // [rsp+A8h] [rbp-58h]
  HGDIOBJ v37; // [rsp+B0h] [rbp-50h]
  HGDIOBJ v38; // [rsp+B8h] [rbp-48h]
  _BYTE v39[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[4]; // [rsp+C4h] [rbp-3Ch] BYREF
  void *ppvBits; // [rsp+C8h] [rbp-38h] BYREF
  BITMAPINFO pbmi; // [rsp+D0h] [rbp-30h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 216);
  v5 = 0;
  v24 = 0LL;
  if ( v4 )
  {
    sub_180008184(&v24);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v24);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v24 + 80LL))(
             v24,
             L"Microsoft.Windows.Desktop",
             &v28);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 504) + 48LL))(*(_QWORD *)(a1 + 504), &v26);
        if ( v5 >= 0 )
        {
          v6 = v24;
          v31 = &off_18060DDA0;
          h = 0LL;
          sub_1800516EC((__int64)&v31);
          v8 = (unsigned int)sub_1803770A0(v26);
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _BYTE *, HGDIOBJ *, int *))(v7 + 192))(
                 v6,
                 v28,
                 v8,
                 v39,
                 v40,
                 &h,
                 &v27);
          if ( v5 < 0 || !v27 )
            goto LABEL_24;
          sub_18004E3D0(&v35, 0LL);
          v9 = hdc;
          if ( !hdc )
          {
            v5 = sub_1800B1F90();
            if ( v5 < 0 )
            {
LABEL_23:
              sub_18004E39C(&v35);
LABEL_24:
              v31 = &off_18060DDA0;
              sub_1800516EC((__int64)&v31);
              goto LABEL_25;
            }
            v9 = hdc;
          }
          v10 = SelectObject(v9, h);
          v38 = v10;
          sub_18004E3D0(&v33, 0LL);
          if ( !v34 )
          {
            v5 = sub_1800B1F90();
            if ( v5 < 0 )
            {
LABEL_22:
              sub_18004E39C(&v33);
              SelectObject(v9, v10);
              goto LABEL_23;
            }
          }
          memset(&pbmi, 0, sizeof(pbmi));
          pbmi.bmiHeader.biSize = 40;
          pbmi.bmiHeader.biWidth = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
          Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
          *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
          pbmi.bmiHeader.biHeight = -Height;
          v12 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
          pbmi.bmiHeader.biSizeImage = 4 * DirectUI::Element::GetWidth((DirectUI::Element *)a1) * v12;
          v13 = CreateDIBSection(v34, &pbmi, 0, &ppvBits, 0LL, 0);
          v30 = v13;
          v29 = &off_18060DDA0;
          if ( !v13 )
          {
            v5 = sub_1800B1F90();
            if ( v5 < 0 )
            {
LABEL_21:
              v29 = &off_18060DDA0;
              sub_1800516EC((__int64)&v29);
              goto LABEL_22;
            }
            v13 = v30;
          }
          v14 = v34;
          v15 = SelectObject(v34, v13);
          v16 = hdc;
          v17 = v34;
          v37 = v15;
          v18 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
          Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
          if ( !BitBlt(v17, 0, 0, Width, v18, v16, 0, 0, 0xCC0020u) )
            sub_1800B1F90();
          v20 = v30;
          v30 = 0LL;
          Graphic = DirectUI::Value::CreateGraphic(v20, 2u, 0xFFu, 0, 0, 0);
          v25 = 0LL;
          v22 = Graphic;
          sub_18021A9A4(&v25);
          v25 = v22;
          if ( v22 )
          {
            v5 = 0;
            v25 = 0LL;
            *a2 = v22;
          }
          else
          {
            v5 = -2147467259;
          }
          sub_18021A9A4(&v25);
          SelectObject(v14, v37);
          v10 = v38;
          goto LABEL_21;
        }
      }
    }
  }
LABEL_25:
  sub_180008184(&v24);
  return (unsigned int)v5;
}
