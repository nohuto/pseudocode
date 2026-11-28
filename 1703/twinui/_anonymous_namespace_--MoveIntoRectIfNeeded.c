/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x180348344
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180347000 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1803620AC (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x180349F04 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(
        const tagRECT *rect,
        const tagSIZE *size,
        const tagPOINT *position,
        tagRECT *modRect)
{
  int x; // r14d
  int y; // esi
  HRESULT v11; // eax
  int v12; // r11d
  int v13; // r10d
  int v14; // eax
  int cy; // ebp
  int v16; // edx
  int v17; // r9d
  int cx; // r8d
  int v19; // ecx
  int right; // eax
  int v21; // eax
  int bottom; // eax
  int v23; // eax
  tagRECT v24; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  int offset; // [rsp+60h] [rbp+8h] BYREF

  x = position->x;
  y = position->y;
  if ( position->x >= rect->left && x + size->cx <= rect->right && y >= rect->top && y + size->cy <= rect->bottom )
    return 0;
  offset = 10;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10, &offset);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x23Au, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
  v12 = offset;
  v13 = offset;
  v24.left = position->x;
  v24.right = size->cx + position->x;
  v14 = 2 * offset;
  v24.top = position->y;
  v24.bottom = v24.top + size->cy;
  *modRect = v24;
  cy = size->cy;
  v16 = rect->right - rect->left;
  v17 = rect->bottom - rect->top;
  cx = v16 - v14;
  if ( size->cx < v16 - v14 )
    cx = size->cx;
  v19 = rect->bottom - rect->top - v14;
  if ( cy < v19 )
    v19 = size->cy;
  if ( cx < 0 )
  {
    cx = rect->right - rect->left;
    if ( size->cx < v16 )
      cx = size->cx;
    if ( cx >= v16 )
      v12 = 0;
    else
      v12 = (v16 - cx) / 2;
  }
  if ( v19 < 0 )
  {
    v19 = rect->bottom - rect->top;
    if ( cy < v17 )
      v19 = size->cy;
    if ( v19 >= v17 )
      v13 = 0;
    else
      v13 = (v17 - v19) / 2;
  }
  if ( x <= rect->left )
  {
    modRect->left = v12;
    modRect->right = cx + v12;
  }
  right = rect->right;
  if ( x >= right || modRect->right >= right )
  {
    v21 = right - cx - v12;
    modRect->left = v21;
    modRect->right = cx + v21;
  }
  if ( y <= rect->top )
  {
    modRect->top = v13;
    modRect->bottom = v19 + v13;
  }
  bottom = rect->bottom;
  if ( y >= bottom || modRect->bottom >= bottom )
  {
    v23 = bottom - v19 - v13;
    modRect->top = v23;
    modRect->bottom = v19 + v23;
  }
  return 1;
}
