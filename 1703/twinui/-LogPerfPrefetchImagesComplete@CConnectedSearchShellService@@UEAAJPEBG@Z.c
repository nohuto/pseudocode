/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1802117A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801A2D04 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180229DFC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x18022A524 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x18022A63C (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid)
{
  signed int ImpressionGuid; // esi
  CImpressionData *v5; // rcx
  _RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  CImpressionData *v8; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwImpressionData; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentImpressionGuid; // [rsp+28h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF
  _FILETIME v13; // [rsp+80h] [rbp+40h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+88h] [rbp+48h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwImpressionData,
    &this->_srwCommonInit.SRWLock_);
  if ( *(_QWORD *)&this->_fCommonInitialized )
  {
    memset(&spszCurrentImpressionGuid, 0, sizeof(spszCurrentImpressionGuid));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
    v5 = *(CImpressionData **)&this->_fCommonInitialized;
    spszCurrentImpressionGuid._cchStringData = -1LL;
    spszCurrentImpressionGuid._cchStringDataCapacity = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v5, &spszCurrentImpressionGuid._pszStringData);
    if ( ImpressionGuid >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           &spszCurrentImpressionGuid,
           pszImpressionGuid,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*(CImpressionData **)&this->_fCommonInitialized, 0);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = *(_RTL_SRWLOCK **)&this->_fCommonInitialized;
      v13 = SystemTimeAsFileTime;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, v6 + 2);
      v6[18].Value = *(unsigned __int64 *)&v13 / 0x2710 - 11644473600000LL;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    }
    else
    {
      v7 = *(_QWORD *)&this->_fCommonInitialized;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(
        (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&SystemTimeAsFileTime,
        (_RTL_SRWLOCK *)(v7 + 16));
      LOBYTE(v7) = *(_BYTE *)(v7 + 164);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SystemTimeAsFileTime);
      if ( (_BYTE)v7 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = *(CImpressionData **)&this->_fCommonInitialized;
        v13 = SystemTimeAsFileTime;
        CImpressionData::SetPerfContentionComplete(
          v8,
          *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentImpressionGuid);
  }
  else if ( *((_BYTE *)&this->_srwLoggerInit.SRWLock_.0 + 1) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v13 = SystemTimeAsFileTime;
    this->_spNetworkInformation.ptr_ = (Windows::Networking::Connectivity::INetworkInformationStatics *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwImpressionData);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
