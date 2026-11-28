/*
 * XREFs of ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802D53E8
 * Callers:
 *     ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D0CB0 (-Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D0CE0 (-Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802D528C (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 */

__int64 __fastcall _OnPlayMusic(IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // [rsp+28h] [rbp-20h]

  return _OnPlay(a1, a2, a3, 6, 0LL, v6, a4, a5);
}
