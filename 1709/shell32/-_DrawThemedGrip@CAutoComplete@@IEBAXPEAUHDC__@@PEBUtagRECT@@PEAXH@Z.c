/*
 * XREFs of ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1800F2C98
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1F20 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_DrawThemedGrip(HWND *this, HDC a2, const struct tagRECT *a3, void *a4, int a5)
{
  int v6; // r15d
  int h; // r12d
  HBRUSH SysColorBrush; // rax
  HGDIOBJ v11; // rbx
  int v12; // eax
  int v13; // edi
  int v14; // ebx
  LONG cy; // ecx
  LONG cx; // eax
  int v17; // edx
  bool v18; // zf
  int v19; // esi
  COLORREF SysColor; // eax
  HPEN Pen; // rax
  HPEN v22; // r15
  HGDIOBJ v23; // rbx
  SIZE psz; // [rsp+48h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  v6 = a3->right - a3->left;
  h = a3->bottom - a3->top;
  SysColorBrush = GetSysColorBrush(15);
  v11 = SelectObject(a2, SysColorBrush);
  PatBlt(a2, a3->left, a3->top, v6, h, 0xF00021u);
  SelectObject(a2, v11);
  v12 = GetWindowLongW(this[159], -20) & 0x400000;
  v13 = 0;
  if ( a5 )
  {
    if ( (*((_BYTE *)this + 1316) & 1) != 0 )
      v14 = (v12 != 0) + 3;
    else
      v14 = (v12 != 0) + 1;
  }
  else if ( (*((_BYTE *)this + 1316) & 1) != 0 )
  {
    v14 = (v12 != 0) + 7;
  }
  else
  {
    v14 = (v12 != 0) + 5;
  }
  if ( GetThemePartSize(a4, 0LL, 10, v14, 0LL, TS_TRUE, &psz) < 0 )
  {
    cx = 16;
    psz.cx = 16;
    cy = 16;
    psz.cy = 16;
  }
  else
  {
    cy = psz.cy;
    cx = psz.cx;
  }
  *(_QWORD *)&rc.left = 0LL;
  v17 = v6 - cx;
  rc.right = cx;
  v18 = (*((_BYTE *)this + 1316) & 1) == 0;
  rc.bottom = cy;
  if ( v18 )
  {
    OffsetRect(&rc, v17, h - cy);
    v19 = 0;
    if ( !a5 )
      v19 = v6;
  }
  else
  {
    OffsetRect(&rc, v17, 0);
    v19 = 0;
    if ( !a5 )
      v13 = v6;
  }
  DrawThemeBackground(a4, a2, 10, v14, &rc, 0LL);
  SysColor = GetSysColor(22);
  Pen = CreatePen(0, 1, SysColor);
  v22 = Pen;
  if ( Pen )
  {
    v23 = SelectObject(a2, Pen);
    MoveToEx(a2, v19, 0, 0LL);
    LineTo(a2, v13, h);
    SelectObject(a2, v23);
    DeleteObject(v22);
  }
}
