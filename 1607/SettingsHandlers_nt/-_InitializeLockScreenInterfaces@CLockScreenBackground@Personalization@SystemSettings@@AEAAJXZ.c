/*
 * XREFs of ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18018F400
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EC10 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EFF0 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018F170 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UILockScreenPrivate@@@?$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18018E154 (--$As@UILockScreenPrivate@@@-$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  LPVOID *ppv; // rdi
  int Instance; // ebx

  ppv = (LPVOID *)((char *)this + 280);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  Instance = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, ppv);
  if ( Instance >= 0 )
  {
    Instance = Microsoft::WRL::ComPtr<Windows::System::UserProfile::ILockScreenStatics>::As<ILockScreenPrivate>(
                 ppv,
                 (__int64 *)this + 36);
    if ( Instance < 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)Instance;
}
