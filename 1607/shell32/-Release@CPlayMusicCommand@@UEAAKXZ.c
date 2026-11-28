/*
 * XREFs of ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802D1ED0
 * Callers:
 *     ?Release@CPlayMusicCommand@@WBA@EAAKXZ @ 0x1801B47E0 (-Release@CPlayMusicCommand@@WBA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBI@EAAKXZ @ 0x1801B47F0 (-Release@CPlayMusicCommand@@WBI@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCA@EAAKXZ @ 0x1801B4800 (-Release@CPlayMusicCommand@@WCA@EAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@WCI@EAAKXZ @ 0x1801B4810 (-Release@CPlayMusicCommand@@WCI@EAAKXZ.c)
 *     CPlayMusicCommand_CreateInstance @ 0x1802D7280 (CPlayMusicCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802CDFF0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CPropertyValue **)this, 1);
  return v1;
}
