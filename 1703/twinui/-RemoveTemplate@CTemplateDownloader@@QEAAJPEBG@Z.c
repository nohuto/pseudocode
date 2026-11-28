/*
 * XREFs of ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C96C
 * Callers:
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213E60 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B784 (-GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x18021B8F8 (-GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021CAE0 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 */

__int64 __fastcall CTemplateDownloader::RemoveTemplate(CTemplateDownloader *this, const wchar_t *pszTemplateId)
{
  int v4; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFilePath; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszValidatedTemplateId; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+60h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
    &this->_srwTemplatesLock.SRWLock_);
  v4 = TemplateDownloadHelpers::RemoveTemplateFromArray(&this->_sprgAvailableTemplates, pszTemplateId);
  if ( v4 >= 0 )
    v4 = TemplateDownloadHelpers::RemoveTemplateFromArray(&this->_sprgValidatedTemplates, pszTemplateId);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
  if ( v4 >= 0 )
  {
    memset(&spszFilePath, 0, sizeof(spszFilePath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
    spszFilePath._cchStringData = -1LL;
    spszFilePath._cchStringDataCapacity = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(pszTemplateId, &spszFilePath._pszStringData) >= 0 )
      DeleteFileW(spszFilePath._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
    spszFilePath._cchStringData = -1LL;
    spszFilePath._cchStringDataCapacity = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                pszTemplateId,
                &spszFilePath._pszStringData) >= 0 )
      DeleteFileW(spszFilePath._pszStringData);
    memset(&spszValidatedTemplateId, 0, sizeof(spszValidatedTemplateId));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszValidatedTemplateId,
                L"!%s",
                pszTemplateId) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      spszFilePath._cchStringData = -1LL;
      spszFilePath._cchStringDataCapacity = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                  spszValidatedTemplateId._pszStringData,
                  &spszFilePath._pszStringData) >= 0 )
        DeleteFileW(spszFilePath._pszStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
      spszFilePath._cchStringData = -1LL;
      spszFilePath._cchStringDataCapacity = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                  spszValidatedTemplateId._pszStringData,
                  &spszFilePath._pszStringData) >= 0 )
        DeleteFileW(spszFilePath._pszStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszValidatedTemplateId);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFilePath);
  }
  return (unsigned int)v4;
}
