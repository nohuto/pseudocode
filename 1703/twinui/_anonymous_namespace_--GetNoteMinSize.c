/*
 * XREFs of _anonymous_namespace_::GetNoteMinSize @ 0x180346E2C
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180347000 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18034922C (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180366A08 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180346C84 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 */

tagSIZE __fastcall anonymous_namespace_::GetNoteMinSize(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  tagSIZE retSize; // [rsp+38h] [rbp+10h] BYREF

  retSize = 0LL;
  if ( (unsigned int)anonymous_namespace_::GetMinimumSizeInRawPixels(view, &retSize) )
    return anonymous_namespace_::GetNoteDefaultMinSize(view);
  else
    return retSize;
}
