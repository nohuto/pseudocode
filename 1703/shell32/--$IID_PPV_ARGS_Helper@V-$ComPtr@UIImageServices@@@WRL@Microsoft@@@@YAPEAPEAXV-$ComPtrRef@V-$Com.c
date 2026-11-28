/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageServices@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C4198
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180111060 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180111280 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     _lambda_ef88a654b60d4a91589580f500c214df_::operator() @ 0x180111E74 (_lambda_ef88a654b60d4a91589580f500c214df_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageServices>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
