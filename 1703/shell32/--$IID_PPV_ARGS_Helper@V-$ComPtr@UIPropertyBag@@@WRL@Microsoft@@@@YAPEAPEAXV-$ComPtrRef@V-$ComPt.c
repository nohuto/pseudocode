/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BDAD8
 * Callers:
 *     _lambda_8976a2147abedf6ab073b768318fb32e_::operator() @ 0x180111A90 (_lambda_8976a2147abedf6ab073b768318fb32e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1);
  return a1;
}
