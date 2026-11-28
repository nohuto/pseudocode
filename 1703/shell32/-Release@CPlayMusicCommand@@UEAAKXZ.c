/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180222150
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ @ 0x180114390 (-Release@CPlayMusicCommand@@WBA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ @ 0x1801143A0 (-Release@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ @ 0x1801143B0 (-Release@CPlayMusicCommand@@WCA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ @ 0x1801143C0 (-Release@CPlayMusicCommand@@WCI@EAAKXZ.c)
 *     CPlayMusicCommand_CreateInstance @ 0x180227980 (CPlayMusicCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18021E530 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
