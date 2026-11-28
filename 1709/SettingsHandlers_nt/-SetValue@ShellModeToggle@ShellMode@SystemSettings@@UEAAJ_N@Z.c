/*
 * XREFs of ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180095820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000E5B0 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::SetValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        unsigned __int8 a2)
{
  void **v4; // r9
  int ImmersiveShellComponentInterface; // ebx
  struct _GUID v7; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)&v7.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v7,
                                       v4);
  if ( ImmersiveShellComponentInterface >= 0 )
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&v7.Data1 + 32LL))(
                                         *(_QWORD *)&v7.Data1,
                                         a2,
                                         4LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive");
  return (unsigned int)ImmersiveShellComponentInterface;
}
