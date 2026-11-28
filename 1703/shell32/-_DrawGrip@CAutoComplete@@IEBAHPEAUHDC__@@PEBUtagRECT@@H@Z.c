/*
 * XREFs of ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180337B3C
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1330 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_DrawGrip(CAutoComplete *this, HDC a2, const struct tagRECT *a3, int a4)
{
  LONG top; // r11d
  int v7; // r10d
  int v9; // ebp
  int v10; // r12d
  HBRUSH SysColorBrush; // r14
  HGDIOBJ v12; // rbx
  COLORREF v13; // eax
  HPEN Pen; // rax
  HPEN v15; // r15
  HGDIOBJ v17; // r13
  int v18; // r14d
  int i; // ebx
  HPEN v20; // rax
  HPEN v21; // r14
  HGDIOBJ v22; // rax
  LONG v23; // r15d
  void *v24; // r13
  LONG j; // ebx
  HPEN v26; // rax
  HPEN v27; // r14
  HGDIOBJ v28; // r15
  int v29; // ebx
  int v30; // esi
  int v31; // ebx
  int v32; // esi
  DWORD SysColor; // [rsp+70h] [rbp+8h]
  DWORD color; // [rsp+88h] [rbp+20h]

  top = a3->top;
  v7 = a3->bottom - top;
  if ( a3->right - a3->left < v7 )
    v7 = a3->right - a3->left;
  v9 = a3->left + v7;
  v10 = top + v7;
  SysColorBrush = GetSysColorBrush(15);
  color = GetSysColor(20);
  SysColor = GetSysColor(16);
  if ( a4 )
  {
    v12 = SelectObject(a2, SysColorBrush);
    PatBlt(a2, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0xF00021u);
    SelectObject(a2, v12);
  }
  else
  {
    v13 = GetSysColor(15);
    Pen = CreatePen(0, 1, v13);
    v15 = Pen;
    if ( !Pen )
      return 0LL;
    v17 = SelectObject(a2, Pen);
    v18 = a3->top + 3;
    for ( i = a3->left + 3; i < v9; i += 4 )
    {
      MoveToEx(a2, i, v10, 0LL);
      LineTo(a2, v9, v18);
      v18 += 4;
    }
    SelectObject(a2, v17);
    DeleteObject(v15);
  }
  v20 = CreatePen(0, 1, color);
  v21 = v20;
  if ( !v20 )
    return 0LL;
  v22 = SelectObject(a2, v20);
  v23 = a3->top;
  v24 = v22;
  for ( j = a3->left; j < v9; j += 4 )
  {
    MoveToEx(a2, j, v10, 0LL);
    LineTo(a2, v9, v23);
    v23 += 4;
  }
  SelectObject(a2, v24);
  DeleteObject(v21);
  v26 = CreatePen(0, 1, SysColor);
  v27 = v26;
  if ( !v26 )
    return 0LL;
  v28 = SelectObject(a2, v26);
  v29 = a3->left + 1;
  v30 = a3->top + 1;
  while ( v29 < v9 )
  {
    MoveToEx(a2, v29, v10, 0LL);
    LineTo(a2, v9, v30);
    v31 = v29 + 1;
    v32 = v30 + 1;
    MoveToEx(a2, v31, v10, 0LL);
    LineTo(a2, v9, v32);
    v29 = v31 + 3;
    v30 = v32 + 3;
  }
  SelectObject(a2, v28);
  DeleteObject(v27);
  return 1LL;
}
