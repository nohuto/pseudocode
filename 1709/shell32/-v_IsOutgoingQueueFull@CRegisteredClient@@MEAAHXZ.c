/*
 * XREFs of ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180035010
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x180034354 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRegisteredClient::v_IsOutgoingQueueFull(CRegisteredClient *this)
{
  return *((_DWORD *)this + 25) > 0xAu;
}
