/*
 * XREFs of ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E8DB8
 * Callers:
 *     _lambda_15226909e3727a721200a4d44fc78132_::operator() @ 0x1802E951C (_lambda_15226909e3727a721200a4d44fc78132_--operator().c)
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436104 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 *     ?GetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180436F48 (-GetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           a2);
}
