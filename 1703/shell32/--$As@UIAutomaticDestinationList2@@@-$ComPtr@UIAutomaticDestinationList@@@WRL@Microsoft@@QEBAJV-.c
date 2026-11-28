/*
 * XREFs of ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019A958
 * Callers:
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z @ 0x1804DC0A0 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e014d578_d95e_4757_bffb_3bda010fe68a,
           a2);
}
