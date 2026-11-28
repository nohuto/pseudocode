/*
 * XREFs of ?BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z @ 0x18004C820
 * Callers:
 *     ?ViewDestroyed@ViewWrapperBase@@UEAAXXZ @ 0x18011CA30 (-ViewDestroyed@ViewWrapperBase@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006BD0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shel.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VViewHandledEventArgs@@V1@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVViewHandledEventArgs@@AEA_N@Z @ 0x18004191C (--$MakeAndInitialize@VViewHandledEventArgs@@V1@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVViewHandle.c)
 *     ?InternalRelease@?$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800419BC (-InternalRelease@-$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800B4CF8 (--4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ViewWrapperBase::BackRequestComplete(RTL_SRWLOCK *this, char a2)
{
  __int64 v3; // rbx
  ViewHandledEventArgs *v4; // rsi
  ViewHandledEventArgs *v5; // [rsp+60h] [rbp+28h] BYREF
  char v6; // [rsp+68h] [rbp+30h] BYREF
  void *v7; // [rsp+70h] [rbp+38h] BYREF
  __int64 v8; // [rsp+78h] [rbp+40h] BYREF

  v6 = a2;
  v3 = 0LL;
  v8 = 0LL;
  v4 = (ViewHandledEventArgs *)&this[17];
  AcquireSRWLockExclusive(this + 17);
  v5 = v4;
  if ( BYTE4(this[40].Ptr) )
  {
    BYTE4(this[40].Ptr) = 0;
    AgileGitPtr::operator=(&v8, &this[41]);
    v3 = v8;
  }
  if ( v4 )
    ReleaseSRWLockExclusive((PSRWLOCK)v4);
  v7 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease((__int64 *)&v7);
    if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)&v8, &GUID_5513b266_45bf_55ad_84c4_da298a5f3e73, &v7) >= 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<ViewHandledEventArgs>::InternalRelease((volatile int **)&v5);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ViewHandledEventArgs,ViewHandledEventArgs,bool &>(&v5, &v6) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, ViewHandledEventArgs *))(*(_QWORD *)v7 + 24LL))(
          v7,
          (unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1] >> 64),
          v5);
      Microsoft::WRL::ComPtr<ViewHandledEventArgs>::InternalRelease((volatile int **)&v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
