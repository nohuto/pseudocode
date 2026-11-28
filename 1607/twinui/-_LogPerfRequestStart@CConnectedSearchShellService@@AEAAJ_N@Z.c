/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1803158A4
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180310A60 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x180310F90 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314FE4 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x18031B9FC (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18031E17C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18031E450 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180329488 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(CImpressionData **this, char a2)
{
  unsigned __int64 v2; // rbp
  char v5; // si
  int v6; // eax
  bool v7; // al
  bool v8; // al
  __int64 v9; // rcx
  CImpressionData *v10; // rcx
  const wchar_t *v11; // r8
  _BYTE v13[64]; // [rsp+A0h] [rbp+A0h] BYREF

  v2 = (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventEnter);
  CConnectedSearchShellService::_LogPerfPing(
    (CConnectedSearchShellService *)this,
    1,
    (bool *)((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL));
  v5 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 35), v2 + 24);
  GetSystemTimeAsFileTime((LPFILETIME)(v2 + 8));
  v6 = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  this[41] = 0LL;
  this[39] = 0LL;
  this[40] = 0LL;
  this[42] = 0LL;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v6;
  *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_DWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                  + 8);
  this[38] = (CImpressionData *)(*(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) / 0x2710uLL
                               - 11644473600000LL);
  v7 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)this) >= 0
    && CImageDownloader::IsDownloadingImages(this[85]);
  *((_BYTE *)this + 345) = v7;
  v8 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(this[82]);
  v9 = 0LL;
  *((_BYTE *)this + 346) = v8;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  if ( this[36] )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2 + 32);
    v10 = this[36];
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
    *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1LL;
    CImpressionData::GetScope(v10, (unsigned __int16 **)(v2 + 32));
    v9 = *(_QWORD *)(((unsigned __int64)v13 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v11 = (const wchar_t *)&pszDefault;
    if ( v9 )
      v11 = (const wchar_t *)v9;
    Template_z(v9, &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop, v11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Perftrack_ConnectedSearch_PageLoad_Start);
  }
  if ( !a2 )
  {
    v5 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v2 + 32);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)(v2 + 24));
  if ( v5
    && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)this) >= 0 )
  {
    CImageDownloader::Cancel(this[85]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRequestStartEventExit, 0);
  return 0LL;
}
