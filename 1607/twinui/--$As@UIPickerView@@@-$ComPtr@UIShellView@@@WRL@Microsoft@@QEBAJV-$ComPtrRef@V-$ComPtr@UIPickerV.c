/*
 * XREFs of ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804830B8
 * Callers:
 *     ?_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z @ 0x180489110 (-_EnableHostedAppTaskCompletionExemption@CPickerController@@AEAAX_N@Z.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180489F58 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e18da45b_af45_4c47_9532_45a63e2fd220,
           a2);
}
