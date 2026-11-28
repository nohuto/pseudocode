/*
 * XREFs of ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1801ECF20
 * Callers:
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1801E80B0 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x1801EB640 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1801EC7E0 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x1801ECC20 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EEAC0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionStateLock::TryLock(void **this)
{
  void *v1; // rcx
  unsigned int v2; // ebx

  v1 = *this;
  v2 = v1 == 0LL ? 0x80004005 : 0;
  if ( v1 )
    WaitForSingleObject(v1, 0xFFFFFFFF);
  return v2;
}
