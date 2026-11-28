/*
 * XREFs of ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180315C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Cancel@CAuthenticationManager@@QEAAJXZ @ 0x180317AFC (-Cancel@CAuthenticationManager@@QEAAJXZ.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18031E17C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18031EEB4 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::v_ShutdownServices(
        CConnectedSearchShellService *this,
        struct IProfferService *a2)
{
  CImageDownloader *v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceTeardown);
  if ( *((_BYTE *)this + 440) )
  {
    CAuthenticationManager::Cancel(*((CAuthenticationManager **)this + 56));
    *((_BYTE *)this + 440) = 0;
  }
  if ( *((_BYTE *)this + 616) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 78) + 40LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
    *((_BYTE *)this + 616) = 0;
  }
  if ( *((_BYTE *)this + 640) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 81) + 48LL));
    CImageDownloader::SetImageDownloadedCallback(*((CImageDownloader **)this + 81), 0LL);
    v3 = (CImageDownloader *)*((_QWORD *)this + 81);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v3 + 56, (__int64)&v8);
    *((_BYTE *)v3 + 80) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    CImageDownloader::Cancel(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 81);
    *((_BYTE *)this + 640) = 0;
  }
  if ( *((_BYTE *)this + 176) )
  {
    v4 = *((_QWORD *)this + 23);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v4 + 136, (__int64)&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v4 + 144));
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
    *((_BYTE *)this + 176) = 0;
  }
  if ( *((_BYTE *)this + 552) )
  {
    v5 = *((_QWORD *)this + 65);
    if ( v5 )
      (*(void (__fastcall **)(__int64, struct IProfferService *))(*(_QWORD *)v5 + 72LL))(v5, a2);
    *((_BYTE *)this + 552) = 0;
  }
  if ( *((_QWORD *)this + 28) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 27) + 104LL))(
      *((_QWORD *)this + 27),
      *((_QWORD *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  v6 = *((_QWORD *)this + 26);
  if ( v6 && *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    *((_DWORD *)this + 50) = 0;
  }
  return 0LL;
}
