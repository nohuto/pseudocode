/*
 * XREFs of ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x180432858
 * Callers:
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x18043254C (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804336F0 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     <none>
 */

void __fastcall AppResizeView::MakeDragGutterRect(AppResizeView *this, int x, tagRECT *dragGutterRect)
{
  int left; // r9d
  int v5; // ecx
  int right; // eax

  *dragGutterRect = this->m_layoutEnv.rcWorkArea;
  left = x - this->m_DragGutterWidth / 2;
  dragGutterRect->left = left;
  if ( left < this->m_layoutEnv.rcWorkArea.left )
    left = this->m_layoutEnv.rcWorkArea.left;
  dragGutterRect->left = left;
  v5 = left + this->m_DragGutterWidth;
  dragGutterRect->right = v5;
  right = this->m_layoutEnv.rcWorkArea.right;
  if ( v5 > right )
  {
    dragGutterRect->right = right;
    dragGutterRect->left = this->m_layoutEnv.rcWorkArea.right - this->m_DragGutterWidth;
  }
}
