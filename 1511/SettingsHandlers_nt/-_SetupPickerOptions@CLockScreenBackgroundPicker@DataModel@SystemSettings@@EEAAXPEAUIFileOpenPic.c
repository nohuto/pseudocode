/*
 * XREFs of ?_SetupPickerOptions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801CD330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x1801C6258 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPickerOptions(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  HSTRING *v3; // rbx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"LockScreenPage");
  (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL))(a2, *v3);
}
