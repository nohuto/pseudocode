/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x180440558
 * Callers:
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$1 @ 0x18044A5DE (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall anonymous_namespace_::NotePositioner::_NotePositioner(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 88));
  std::vector<HWND__ *>::_Tidy(a1 + 64);
}
