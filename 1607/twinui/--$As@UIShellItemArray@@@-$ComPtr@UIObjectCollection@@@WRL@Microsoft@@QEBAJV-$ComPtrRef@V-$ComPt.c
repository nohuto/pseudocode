/*
 * XREFs of ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x18045F038
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804655C0 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180467B00 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x1804A2E10 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
}
