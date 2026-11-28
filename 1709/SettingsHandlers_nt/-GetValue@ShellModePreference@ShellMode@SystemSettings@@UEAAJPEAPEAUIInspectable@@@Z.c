/*
 * XREFs of ?GetValue@ShellModePreference@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800952A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18000E5B0 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ @ 0x180095454 (-InitPossibleValues@ShellModePreference@ShellMode@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModePreference::GetValue(
        SystemSettings::ShellMode::ShellModePreference *this,
        struct IInspectable **a2)
{
  int inited; // ebx
  void **v5; // r9
  struct IInspectable *v6; // rax
  unsigned int v8; // [rsp+58h] [rbp+28h] BYREF
  struct IInspectable *v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ShellMode::ShellModePreference::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    inited = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
               (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
               (const struct _GUID *)&v10,
               v5);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, &v8);
      if ( inited >= 0 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        inited = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v8 + 27), &v9);
        if ( inited >= 0 )
        {
          v6 = v9;
          v9 = 0LL;
          *a2 = v6;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)inited;
}
