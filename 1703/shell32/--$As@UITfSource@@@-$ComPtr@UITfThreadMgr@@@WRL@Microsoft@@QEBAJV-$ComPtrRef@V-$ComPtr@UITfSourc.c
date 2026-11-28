/*
 * XREFs of ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037F018
 * Callers:
 *     ?SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z @ 0x180380680 (-SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4ea48a35_60ae_446f_8fd6_e6a8d82459f7,
           a2);
}
