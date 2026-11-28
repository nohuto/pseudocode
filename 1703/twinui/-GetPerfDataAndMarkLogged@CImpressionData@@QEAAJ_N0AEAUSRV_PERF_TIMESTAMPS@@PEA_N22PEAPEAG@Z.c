/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180229EEC
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        CImpressionData *this,
        bool fAbandoned,
        bool fStillDownloadingTemplates,
        SRV_PERF_TIMESTAMPS *timestamps,
        bool *pfIsColdStart,
        bool *pfExistingImageDownloads,
        bool *pfExistingTemplateDownloads,
        wchar_t **ppszPerfTrackingData)
{
  bool *v8; // r14
  bool *v10; // r15
  bool *v11; // r12
  wchar_t **v13; // r13
  unsigned __int64 ullRequestStart; // rcx
  unsigned __int64 ullRequestSent; // rax
  bool v18; // cf
  unsigned __int64 ullResponseReceived; // rax
  unsigned __int64 ullResponseParsed; // rdx
  bool v21; // cc
  unsigned __int64 ullTemplateDownloadComplete; // rax
  unsigned __int64 ullLocalReadyToRender; // rax
  unsigned __int64 ullWebReadyToRender; // r8
  unsigned __int64 ullWebRenderStart; // rax
  unsigned __int64 ullRenderComplete; // rdx
  unsigned __int64 ullImagesComplete; // rax
  unsigned __int64 ullPrefetchImagesComplete; // rax
  bool fExistingImageDownloads; // r8
  int v30; // edi

  v8 = pfIsColdStart;
  v10 = pfExistingImageDownloads;
  v11 = pfExistingTemplateDownloads;
  v13 = ppszPerfTrackingData;
  *pfIsColdStart = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&pfIsColdStart,
    &this->_srwImpressionData.SRWLock_);
  ullRequestStart = this->_ullRequestStart;
  timestamps->ullRequestStart = ullRequestStart;
  if ( !fAbandoned || (ullRequestSent = ullRequestStart, this->_ullRequestSent >= ullRequestStart) )
    ullRequestSent = this->_ullRequestSent;
  timestamps->ullRequestSent = ullRequestSent;
  if ( !fAbandoned || (v18 = this->_ullResponseReceived < ullRequestSent, ullResponseReceived = ullRequestStart, !v18) )
    ullResponseReceived = this->_ullResponseReceived;
  timestamps->ullResponseReceived = ullResponseReceived;
  if ( !fAbandoned || (ullResponseParsed = ullRequestStart, this->_ullResponseParsed >= ullResponseReceived) )
    ullResponseParsed = this->_ullResponseParsed;
  v21 = this->_ullTemplateDownloadComplete <= ullResponseParsed;
  ullTemplateDownloadComplete = ullResponseParsed;
  timestamps->ullResponseParsed = ullResponseParsed;
  if ( !v21 )
    ullTemplateDownloadComplete = this->_ullTemplateDownloadComplete;
  v21 = this->_ullLocalReadyToRender <= ullRequestStart;
  timestamps->ullTemplateDownloadComplete = ullTemplateDownloadComplete;
  ullLocalReadyToRender = ullRequestStart;
  if ( !v21 )
    ullLocalReadyToRender = this->_ullLocalReadyToRender;
  timestamps->ullLocalReadyToRender = ullLocalReadyToRender;
  if ( !fAbandoned || (ullWebReadyToRender = ullRequestStart, this->_ullWebReadyToRender >= ullResponseParsed) )
    ullWebReadyToRender = this->_ullWebReadyToRender;
  v21 = this->_ullWebRenderStart <= ullWebReadyToRender;
  ullWebRenderStart = ullWebReadyToRender;
  timestamps->ullWebReadyToRender = ullWebReadyToRender;
  if ( !v21 )
    ullWebRenderStart = this->_ullWebRenderStart;
  timestamps->ullWebRenderStart = ullWebRenderStart;
  if ( !fAbandoned || (ullRenderComplete = ullRequestStart, this->_ullRenderComplete >= ullRequestStart) )
    ullRenderComplete = this->_ullRenderComplete;
  ullImagesComplete = this->_ullImagesComplete;
  timestamps->ullRenderComplete = ullRenderComplete;
  if ( ullImagesComplete > ullRenderComplete )
    ullRenderComplete = ullImagesComplete;
  ullPrefetchImagesComplete = this->_ullPrefetchImagesComplete;
  timestamps->ullPageLoadComplete = ullRenderComplete;
  if ( ullPrefetchImagesComplete < ullWebReadyToRender )
  {
    if ( fAbandoned || (ullPrefetchImagesComplete = ullRenderComplete, !this->_fPrefetchImagesPending) )
      ullPrefetchImagesComplete = ullRequestStart;
  }
  fExistingImageDownloads = this->_fExistingImageDownloads;
  timestamps->ullPrefetchImagesComplete = ullPrefetchImagesComplete;
  timestamps->ullContentionComplete = ullRequestStart;
  if ( fExistingImageDownloads || this->_fExistingTemplateDownloads )
  {
    if ( fStillDownloadingTemplates )
    {
      timestamps->ullContentionComplete = ullRenderComplete;
    }
    else
    {
      if ( this->_ullContentionComplete > ullRequestStart )
        ullRequestStart = this->_ullContentionComplete;
      timestamps->ullContentionComplete = ullRequestStart;
    }
  }
  timestamps->ullTemplateDownloadTime = this->_ullAggregateTemplateDownloadTime;
  *v8 = this->_fIsColdStart;
  *v11 = this->_fExistingTemplateDownloads;
  *v10 = fExistingImageDownloads;
  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          &this->_spszPerfTrackingData,
          v13);
  if ( v30 >= 0 )
    this->_fPerfPingLogged = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&pfIsColdStart);
  return (unsigned int)v30;
}
