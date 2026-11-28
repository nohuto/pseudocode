/*
 * XREFs of sub_1803A49E0 @ 0x1803A49E0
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
 *     sub_1803A3AA8 @ 0x1803A3AA8 (sub_1803A3AA8.c)
 *     sub_1803A5D50 @ 0x1803A5D50 (sub_1803A5D50.c)
 *     sub_1803A8250 @ 0x1803A8250 (sub_1803A8250.c)
 *     sub_1803A8304 @ 0x1803A8304 (sub_1803A8304.c)
 *     sub_1803A8420 @ 0x1803A8420 (sub_1803A8420.c)
 *     sub_1803A86AC @ 0x1803A86AC (sub_1803A86AC.c)
 *     sub_1803A890C @ 0x1803A890C (sub_1803A890C.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 */

void __fastcall sub_1803A49E0(
        __int64 a1,
        HDC a2,
        const RECT *a3,
        const RECT *a4,
        DirectUI::Element *a5,
        struct tagRECT *a6)
{
  char v10; // si
  bool v11; // zf
  bool Visible; // al
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // r9
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  int Height; // esi
  LONG v24; // esi
  int Width; // edi
  LONG v26; // edi
  LONG v27; // ebx
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdi
  int v31; // r8d
  int v32; // eax
  __int64 v33; // rdi
  HDC v34; // rbx
  HGDIOBJ v35; // rdi
  HGDIOBJ v36; // rbx
  HRGN v37; // rdx
  int hDest; // [rsp+20h] [rbp-C9h]
  int hdcSrc; // [rsp+28h] [rbp-C1h]
  char v40; // [rsp+60h] [rbp-89h] BYREF
  char v41; // [rsp+61h] [rbp-88h]
  __int64 v42; // [rsp+68h] [rbp-81h] BYREF
  DirectUI::Element *v43; // [rsp+70h] [rbp-79h] BYREF
  BLENDFUNCTION ftn[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v45; // [rsp+80h] [rbp-69h] BYREF
  __int64 (__fastcall **v46)(); // [rsp+88h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+90h] [rbp-59h] BYREF
  __int64 v48; // [rsp+98h] [rbp-51h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-49h]
  HDC v50; // [rsp+A8h] [rbp-41h] BYREF
  HGDIOBJ ho; // [rsp+B0h] [rbp-39h]
  int v52; // [rsp+B8h] [rbp-31h]
  RECT rcSrc2; // [rsp+C0h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+D0h] [rbp-19h] BYREF

  v43 = a5;
  if ( a6 )
  {
    DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, (struct tagRECT *)a5, a6);
    return;
  }
  sub_1803A3AA8((__int64)&v50, (__int64)a2, a3, a4);
  sub_1803A8420(a1, 0LL, a2, a3, a4, a5, 0LL);
  v10 = 0;
  v11 = *(_QWORD *)(a1 + 216) == 0LL;
  v40 = 0;
  if ( !v11 && *(_QWORD *)(a1 + 416) && (unsigned int)(*(_DWORD *)(a1 + 208) - 1) <= 2 )
  {
    if ( !*(_BYTE *)(a1 + 390)
      || (Visible = DirectUI::Element::GetVisible(*(DirectUI::Element **)(a1 + 464)), v41 = 1, !Visible) )
    {
      v41 = 0;
    }
    v13 = *(_DWORD *)(a1 + 208);
    v42 = 0LL;
    v14 = *(_QWORD *)(a1 + 216);
    if ( (unsigned int)(v13 - 1) <= 1 )
    {
      if ( v13 == 1 )
      {
        sub_180008184(&v42);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v42);
      }
      else
      {
        sub_180008184(&v42);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 72LL))(v14, &v42);
      }
      if ( v16 >= 0
        && (LOBYTE(hdcSrc) = 1,
            LOBYTE(hDest) = v41,
            v18 = sub_1803A86AC(a1, v42, a2, a3, hDest, hdcSrc, &v40),
            v10 = v40,
            v18 >= 0)
        && v40
        || (LOBYTE(v17) = 1, sub_1803A8420(a1, v17, a2, a3, a4, v43, 0LL), v10) )
      {
        if ( *(_DWORD *)(a1 + 208) == 2 )
        {
          *(_QWORD *)&ftn[0].BlendOp = 0LL;
          v19 = *(_QWORD *)(a1 + 216);
          sub_180008184((__int64 *)ftn);
          if ( (*(int (__fastcall **)(__int64, BLENDFUNCTION *))(*(_QWORD *)v19 + 48LL))(v19, ftn) >= 0 )
          {
            LOBYTE(v20) = 1;
            if ( (int)sub_1803A5D50(a1, v42, *(_QWORD *)&ftn[0].BlendOp, v20) >= 0 )
              *(_DWORD *)(a1 + 208) = 1;
          }
          sub_180008184((__int64 *)ftn);
        }
      }
      sub_180008184(&v42);
    }
    else
    {
      sub_180008184(&v42);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 88LL))(v14, &v42) < 0
        || (LOBYTE(hDest) = v41, (int)sub_1803A890C(a1, v42, a2, a3, hDest) < 0) )
      {
        LOBYTE(v15) = 1;
        sub_1803A8420(a1, v15, a2, a3, a4, v43, 0LL);
      }
      else
      {
        v10 = 1;
      }
      sub_180008184(&v42);
    }
    if ( v10 )
    {
      if ( *(_BYTE *)(a1 + 390) )
      {
        v21 = (DirectUI::Element *)sub_1803B7218(*(_QWORD *)(a1 + 464));
        v43 = v21;
        v22 = v21;
        if ( v21 )
        {
          Height = DirectUI::Element::GetHeight(v21);
          v24 = a3->top + DirectUI::Element::GetY(v22) + Height;
          Width = DirectUI::Element::GetWidth(v22);
          v26 = a3->left + DirectUI::Element::GetX(v22) + Width;
          v27 = a3->top + DirectUI::Element::GetY(v22);
          v28 = DirectUI::Element::GetX(v43);
          rcSrc2.top = v27;
          rcSrc2.left = a3->left + v28;
          rcSrc2.right = v26;
          rcSrc2.bottom = v24;
          if ( IntersectRect(&rcDst, a4, &rcSrc2) )
          {
            v43 = 0LL;
            v45 = 0LL;
            h = 0LL;
            LODWORD(v42) = 0;
            v29 = *(_DWORD *)(a1 + 208);
            v46 = &off_18060DDA0;
            if ( v29 == 1 )
            {
              v30 = *(_QWORD *)(a1 + 216);
              sub_180008184((__int64 *)&v43);
              if ( (*(int (__fastcall **)(__int64, DirectUI::Element **))(*(_QWORD *)v30 + 56LL))(v30, &v43) < 0 )
              {
LABEL_47:
                v46 = &off_18060DDA0;
                sub_1800516EC((__int64)&v46);
                sub_180008184(&v45);
                sub_180008184((__int64 *)&v43);
                goto LABEL_48;
              }
              sub_1800516EC((__int64)&v46);
              v32 = sub_1803A8250(a1, (_DWORD)v43, v31, (unsigned int)&v42, (__int64)&h);
            }
            else
            {
              if ( v29 != 3 )
                goto LABEL_47;
              v33 = *(_QWORD *)(a1 + 216);
              sub_180008184(&v45);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 88LL))(v33, &v45) < 0 )
                goto LABEL_47;
              sub_1800516EC((__int64)&v46);
              v32 = sub_1803A8304(a1, v45, 0x10000, *(_DWORD *)(a1 + 456), (__int64)&v42, (__int64)&h);
            }
            if ( v32 < 0 || !(_DWORD)v42 )
              goto LABEL_47;
            sub_18004E3D0(&v48, a2);
            v34 = hdc;
            if ( !hdc )
            {
              if ( sub_1800B1F90() < 0 )
              {
LABEL_46:
                sub_18004E39C(&v48);
                goto LABEL_47;
              }
              v34 = hdc;
            }
            v35 = SelectObject(v34, h);
            ftn[0].BlendFlags = 0;
            ftn[0].BlendOp = 0;
            *(_WORD *)&ftn[0].SourceConstantAlpha = 511;
            if ( !GdiAlphaBlend(
                    a2,
                    rcSrc2.left,
                    rcSrc2.top,
                    rcSrc2.right - rcSrc2.left,
                    rcSrc2.bottom - rcSrc2.top,
                    hdc,
                    0,
                    0,
                    rcSrc2.right - rcSrc2.left,
                    rcSrc2.bottom - rcSrc2.top,
                    ftn[0]) )
              sub_1800B1F90();
            SelectObject(v34, v35);
            goto LABEL_46;
          }
        }
      }
    }
  }
LABEL_48:
  v36 = ho;
  if ( v52 <= 0 )
  {
    if ( v52 )
      goto LABEL_53;
    v37 = 0LL;
  }
  else
  {
    v37 = (HRGN)ho;
  }
  SelectClipRgn(v50, v37);
LABEL_53:
  if ( v36 )
    DeleteObject(v36);
}
