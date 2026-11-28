/*
 * XREFs of ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F3288
 * Callers:
 *     _lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_::operator() @ 0x1801F424C (_lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           a2);
}
