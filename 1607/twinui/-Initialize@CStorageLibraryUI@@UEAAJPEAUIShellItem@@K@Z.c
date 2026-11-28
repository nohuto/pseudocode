/*
 * XREFs of ?Initialize@CStorageLibraryUI@@UEAAJPEAUIShellItem@@K@Z @ 0x1800C70F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::Initialize(CStorageLibraryUI *this, struct IShellItem *a2)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 3, (__int64)a2);
  return 0LL;
}
