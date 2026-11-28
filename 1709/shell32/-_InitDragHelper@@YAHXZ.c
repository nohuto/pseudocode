/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x18021A05C
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x18021B100 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x18021B150 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x18021B360 (SHDoDragDrop.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x180093300 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180093E6C (-_IsSHILInited@@YAHXZ.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v1; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
    FileIconInit(1);
  if ( g_pdiDragImages )
    return 1;
  v1 = (CDragDropHelper *)DirectUI::HAllocAndZero((DirectUI *)0x520);
  if ( v1 )
  {
    *((_QWORD *)v1 + 7) = 0LL;
    *(_QWORD *)v1 = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
    *((_QWORD *)v1 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
    *((_QWORD *)v1 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
    *((_QWORD *)v1 + 4) = 0LL;
    *((_QWORD *)v1 + 20) = 0LL;
    g_pdiDragImages = v1;
  }
  else
  {
    v1 = 0LL;
    g_pdiDragImages = 0LL;
  }
  if ( v1 )
    return 1;
  return v0;
}
