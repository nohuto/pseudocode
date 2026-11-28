/*
 * XREFs of ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801EA444
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801E9CB8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801E7360 (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EA4EC (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 */

__int64 __fastcall _CreateActivationInfo(
        const wchar_t *pszAppUserModelId,
        IShellItemArray *pShellItemArray,
        Windows::ApplicationModel::Actions::IActionActivationInfo **ppActivationInfo)
{
  int BackStackMediaPlaybackDataSource; // ebx
  IMediaPlaybackDataSource *arg1; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CBackStackMusicPlayActivationInfo> spBackStackActivationInfo; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackDataSource; // [rsp+68h] [rbp+38h] BYREF

  *ppActivationInfo = 0LL;
  spMediaPlaybackDataSource.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  BackStackMediaPlaybackDataSource = _CreateBackStackMediaPlaybackDataSource(
                                       pszAppUserModelId,
                                       pShellItemArray,
                                       &spMediaPlaybackDataSource.ptr_);
  if ( BackStackMediaPlaybackDataSource >= 0 )
  {
    spBackStackActivationInfo.ptr_ = 0LL;
    arg1 = spMediaPlaybackDataSource.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackStackActivationInfo);
    BackStackMediaPlaybackDataSource = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
                                         &spBackStackActivationInfo.ptr_,
                                         &arg1);
    if ( BackStackMediaPlaybackDataSource >= 0 )
      BackStackMediaPlaybackDataSource = spBackStackActivationInfo.ptr_->QueryInterface(
                                           spBackStackActivationInfo.ptr_,
                                           &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
                                           (void **)ppActivationInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackStackActivationInfo);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  return (unsigned int)BackStackMediaPlaybackDataSource;
}
