/*
 * XREFs of ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18011D4B4
 * Callers:
 *     ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x180013330 (-ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18049B938 (_lambda_d152124dac106211dc9ff3d7543c117b_--_lambda_d152124dac106211dc9ff3d7543c117b_.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18056AFF0 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::CMarshaledInterface(
        CMarshaledInterface *this,
        const struct CMarshaledInterface *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this);
  return this;
}
