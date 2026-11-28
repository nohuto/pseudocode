/*
 * XREFs of ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180222AC0
 * Callers:
 *     ?Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180114800 (-Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802275AC (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 */

__int64 __fastcall CPlayMusicCommand::Invoke(CPlayMusicCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // r8

  if ( *((_DWORD *)this + 7) == 1 )
    v3 = 15393LL;
  else
    v3 = 0LL;
  return _OnPlay(*((_QWORD *)this - 2), a2, v3, 6LL, 0LL);
}
