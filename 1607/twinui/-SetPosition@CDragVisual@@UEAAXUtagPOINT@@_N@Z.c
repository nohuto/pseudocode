/*
 * XREFs of ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z @ 0x18055E8C0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ @ 0x18055EF3C (-_ClearVisualFeedback@CDragVisual@@AEAAXXZ.c)
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z @ 0x180560668 (-_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z.c)
 */

void __fastcall CDragVisual::SetPosition(struct tagPOINT *this, struct tagPOINT a2, char a3)
{
  HWND *v5; // rdi
  __int64 v6; // rdx
  bool v7; // zf
  struct tagPOINT v8; // rcx

  if ( *(_QWORD *)&this[39] != a2 )
  {
    v5 = (HWND *)&this[-2];
    this[39] = a2;
    if ( (unsigned __int8)CDragVisual::_UpdateThumbnailRect(&this[-2]) )
    {
      if ( BYTE2(this[31].x) || this[15].y == 6 && !LOBYTE(this[37].y) && !BYTE1(this[37].y) )
        v6 = 1LL;
      else
        v6 = 5LL;
      CDragVisual::_UpdateThumbnail(v5, v6, 1LL);
    }
    v7 = this[15].y == 6;
    BYTE2(this[31].x) = 0;
    if ( v7 && !LOBYTE(this[37].y) && !BYTE1(this[37].y) )
    {
      CDragVisual::_ClearVisualFeedback((CDragVisual *)v5);
      *((_BYTE *)v5 + 318) = 1;
    }
    if ( *((_BYTE *)v5 + 272) && SetWindowRgn(v5[18], 0LL, 1) )
      *((_BYTE *)v5 + 272) = 0;
    v8 = this[9];
    if ( v8 )
    {
      (*(void (__fastcall **)(struct tagPOINT))(**(_QWORD **)&v8 + 48LL))(v8);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this[9] + 72LL))(*(_QWORD *)&this[9]);
    }
    if ( a3 && LOBYTE(this[31].x) && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &DragVisual_TargetChanged_Info);
  }
}
