/*
 * XREFs of ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180040258
 * Callers:
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1800548C0 (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 * Callees:
 *     ?ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY_EDGES@@@Z @ 0x1800402EC (-ComputeAdjacentDisplayEdges@ImmersiveApplicationLayout@@YAJPEBUtagRECT@@00PEAW4ADJACENT_DISPLAY.c)
 *     ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x18004031C (-ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppViewData(
        ImmersiveApplicationLayout *this,
        struct tagRECT *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  LONG v4; // ebx
  __int64 result; // rax
  enum ADJACENT_DISPLAY_EDGES *v10; // [rsp+20h] [rbp-38h]
  enum ADJACENT_DISPLAY_EDGES *v11; // [rsp+20h] [rbp-38h]

  v4 = 0;
  *(_QWORD *)&a4->left = 0LL;
  *(_QWORD *)&a4->right = 0LL;
  *(_QWORD *)&a4[1].left = 0LL;
  result = ImmersiveApplicationLayout::ComputeAppViewState(
             this,
             (const struct LAYOUT_ENVIRONMENT_DETAILS *)a2,
             a3,
             a4,
             v10);
  if ( (int)result >= 0 )
  {
    HIDWORD(v11) = a2->bottom - a2->top;
    LODWORD(v11) = a2->right - a2->left;
    a4->top = (int)v11 < SHIDWORD(v11);
    result = ImmersiveApplicationLayout::ComputeAdjacentDisplayEdges(
               this,
               a2,
               a3,
               (const struct tagRECT *)&a4->right,
               v11);
    if ( (int)result >= 0 )
    {
      LOBYTE(v4) = *((_DWORD *)this + 5) == 1;
      a4->bottom = v4;
    }
  }
  return result;
}
