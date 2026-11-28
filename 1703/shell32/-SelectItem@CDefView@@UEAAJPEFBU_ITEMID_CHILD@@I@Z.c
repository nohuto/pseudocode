/*
 * XREFs of ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1800F60B0
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18003C2C0 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801CD32C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::SelectItem(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  if ( (*((_DWORD *)this + 200) & 0x40000) != 0 )
    return CDefView::SelectAndPositionItem(this, a2, a3, 0LL);
  else
    return CDefView::_DelaySelectAndPositionItem(this, a2, a3, 0, 0LL);
}
