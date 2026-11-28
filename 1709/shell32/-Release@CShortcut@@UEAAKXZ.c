/*
 * XREFs of ?Release@CShortcut@@UEAAKXZ @ 0x180490EA0
 * Callers:
 *     ?Release@CShortcut@@W7EAAKXZ @ 0x18011E8A0 (-Release@CShortcut@@W7EAAKXZ.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180490C2C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     ??_GCShortcut@@EEAAPEAXI@Z @ 0x180490BB4 (--_GCShortcut@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShortcut::Release(CShortcut *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CShortcut::`scalar deleting destructor'(this, 1);
  return v1;
}
