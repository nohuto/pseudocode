/*
 * XREFs of TileIconLoader::GetIconOutOfProcess_0 @ 0x1804B2B78
 * Callers:
 *     TileIconLoader::GetIconAsStreamImpl_IShellLinkW_ @ 0x1804B14B4 (TileIconLoader--GetIconAsStreamImpl_IShellLinkW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileIconLoader::GetIconOutOfProcess_0(
        TileIconLoader::GetIconParamsPriv *params,
        IShellLinkW *shellLink,
        IStream **stream)
{
  int Instance; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IJumpViewExecuteHelper> helper; // [rsp+60h] [rbp+18h] BYREF

  *stream = 0LL;
  helper.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&helper);
  Instance = CoCreateInstance(
               &GUID_c82192ee_6cb5_4bc0_9ef0_fb818773790a,
               0LL,
               4u,
               &GUID_8a4427de_b11b_4a61_8977_844a3a7bc63b,
               (LPVOID *)&helper.ptr_);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IJumpViewExecuteHelper *, IShellLinkW *, _QWORD, _QWORD, Windows::Internal::Shell::StartUI::GetIconOptions, IStream **))helper.ptr_->GetIconAsStreamForLink)(
           helper.ptr_,
           shellLink,
           *(_QWORD *)&params->TargetSize,
           (unsigned int)params->Sizing,
           params->Options,
           stream);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xB4u, "shell\\lib\\tileiconloader\\tileiconloader.cpp", v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xAEu,
      "shell\\lib\\tileiconloader\\tileiconloader.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&helper);
  return v7;
}
