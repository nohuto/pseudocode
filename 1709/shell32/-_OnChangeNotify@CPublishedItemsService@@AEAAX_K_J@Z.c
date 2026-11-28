/*
 * XREFs of ?_OnChangeNotify@CPublishedItemsService@@AEAAX_K_J@Z @ 0x180335A5C
 * Callers:
 *     ?v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803361D0 (-v_WndProc@CPublishedItemsService@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x18007C510 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x18007E990 (SHChangeNotification_Unlock.c)
 *     ?_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180335ADC (-_ShouldUpdatePublishedItems@CPublishedItemsService@@AEAA_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPublishedItemsService::_OnChangeNotify(CPublishedItemsService *this, HANDLE hChange, DWORD dwProcId)
{
  HANDLE v4; // rdi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( CPublishedItemsService::_ShouldUpdatePublishedItems(
           this,
           plEvent,
           (const struct _ITEMIDLIST_ABSOLUTE *)*pppidl) )
    {
      *((_DWORD *)this + 12) |= 4u;
      SetCoalescableTimer(*((HWND *)this + 1), 1uLL, 0x1388u, 0LL, 0x3E8u);
    }
    SHChangeNotification_Unlock(v4);
  }
}
