/*
 * XREFs of ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x180007F80
 * Callers:
 *     ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x1800078E0 (-ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z.c)
 *     ??$QueueTask@V_lambda_7b3acc469079b583c1563cb4b0560147_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_7b3acc469079b583c1563cb4b0560147_@@@Z @ 0x180007E90 (--$QueueTask@V_lambda_7b3acc469079b583c1563cb4b0560147_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1804925EC @ 0x1804925EC (sub_1804925EC.c)
 *     ??0?$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x180492680 (--0-$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ??0?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@Z @ 0x180596BC4 (--0-$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180598920 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_490320615667f8bfe50cb2d44e4f2300_@@@Z @ 0x18059A178 (--0-$CTaskWrapper@V_lambda_490320615667f8bfe50cb2d44e4f2300_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ?_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x18059AE90 (-_CreatePinnedItemImpl@UserPinnedTileManager@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CMarshaledInterface *__fastcall CMarshaledInterface::CMarshaledInterface(
        CMarshaledInterface *this,
        const struct CMarshaledInterface *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef();
  return this;
}
