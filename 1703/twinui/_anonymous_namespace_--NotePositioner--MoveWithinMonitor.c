/*
 * XREFs of _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x180348924
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x180345CC0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall anonymous_namespace_::NotePositioner::MoveWithinMonitor(
        tagRECT *result,
        tagRECT *rect,
        tagRECT *a3)
{
  int left; // r10d
  int right; // ebx
  int v5; // edi
  int top; // r9d
  int bottom; // r11d
  int v8; // esi
  int v9; // ecx

  left = result[1].left;
  right = result->right;
  v5 = left - right;
  top = result[1].top;
  bottom = result->bottom;
  v8 = top - bottom;
  v9 = a3->bottom - a3->top;
  if ( left - right >= a3->right - a3->left )
    v5 = a3->right - a3->left;
  *rect = *a3;
  if ( v8 >= v9 )
    v8 = v9;
  if ( rect->left >= left || rect->right >= left )
  {
    rect->right = left;
    rect->left = left - v5;
  }
  else if ( rect->left <= right )
  {
    rect->left = right;
    rect->right = v5 + right;
  }
  if ( rect->top >= top || rect->bottom >= top )
  {
    rect->bottom = top;
    rect->top = top - v8;
  }
  else if ( rect->top <= bottom )
  {
    rect->top = bottom;
    rect->bottom = v8 + bottom;
  }
  return rect;
}
