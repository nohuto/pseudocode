/*
 * XREFs of ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x180534B8C
 * Callers:
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18053492C (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x180535A74 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     <none>
 */

void __fastcall AppResizeView::MakeDragGutterRect(AppResizeView *this, int a2, struct tagRECT *a3)
{
  LONG v4; // r9d
  LONG v5; // ecx
  LONG v6; // eax

  *a3 = *(struct tagRECT *)((char *)this + 92);
  v4 = a2 - *((_DWORD *)this + 35) / 2;
  a3->left = v4;
  if ( v4 < *((_DWORD *)this + 23) )
    v4 = *((_DWORD *)this + 23);
  a3->left = v4;
  v5 = v4 + *((_DWORD *)this + 35);
  a3->right = v5;
  v6 = *((_DWORD *)this + 25);
  if ( v5 > v6 )
  {
    a3->right = v6;
    a3->left = *((_DWORD *)this + 25) - *((_DWORD *)this + 35);
  }
}
