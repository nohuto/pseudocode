/*
 * XREFs of ??$As@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180032F00
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800324EC (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ?Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180032800 (-Save@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::Shell::JumpView::IJumpListSerializationStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_380e5375_4d19_4e0e_979b_c61571fb5f8d,
           a2);
}
