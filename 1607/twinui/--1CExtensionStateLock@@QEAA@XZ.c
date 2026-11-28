/*
 * XREFs of ??1CExtensionStateLock@@QEAA@XZ @ 0x180032354
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1800319F0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?AppendToPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180586B60 (-AppendToPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x1805880E0 (-InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z.c)
 *     ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x180588930 (-RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ.c)
 *     ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180588AD0 (-SetHiddenState@CExtensionListItem@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExtensionStateLock::~CExtensionStateLock(HANDLE *this)
{
  HANDLE v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*this);
  }
}
