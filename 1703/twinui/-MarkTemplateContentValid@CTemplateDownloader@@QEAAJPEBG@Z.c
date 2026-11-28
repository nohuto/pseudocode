/*
 * XREFs of ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C480
 * Callers:
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213B50 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x180219B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021A610 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

__int64 __fastcall CTemplateDownloader::MarkTemplateContentValid(CTemplateDownloader *this, wchar_t *pszTemplateId)
{
  int v4; // ebx
  Windows::Internal::TaskApartment v5; // ecx
  wchar_t *pszStringData; // rax
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTemplateId; // [rsp+20h] [rbp-40h] BYREF
  CTemplateDownloader::MarkTemplateContentValid::__l9::<lambda_bd16b8c6f0d3e1a406deb26dec0d38fc> apartment; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTemplatesLock; // [rsp+70h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTemplatesLock,
    &this->_srwTemplatesLock.SRWLock_);
  v4 = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgValidatedTemplates, pszTemplateId);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTemplatesLock);
  if ( v4 >= 0 )
  {
    memset(&spszMoveableTemplateId, 0, 25);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMoveableTemplateId,
           pszTemplateId,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      apartment.spszMoveableTemplateId._cchStringData = spszMoveableTemplateId._cchStringData;
      apartment.spszMoveableTemplateId._cchStringDataCapacity = spszMoveableTemplateId._cchStringDataCapacity;
      pszStringData = spszMoveableTemplateId._pszStringData;
      memset(&spszMoveableTemplateId, 0, 24);
      apartment.spszMoveableTemplateId._pszStringData = pszStringData;
      apartment.spszMoveableTemplateId._fCopied = 0;
      spszMoveableTemplateId._fCopied = 1;
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___(v5, &apartment);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&apartment.spszMoveableTemplateId);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTemplateId);
  }
  return (unsigned int)v4;
}
