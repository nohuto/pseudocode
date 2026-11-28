/*
 * XREFs of ?GetItem@CVirtualDesktopItemElement@@UEAA?AV?$ComPtr@UIVirtualDesktopItem@@@WRL@Microsoft@@XZ @ 0x18042C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall CVirtualDesktopItemElement::GetItem(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 520);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2);
  return a2;
}
