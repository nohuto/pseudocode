/*
 * XREFs of ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801920D4
 * Callers:
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180117A9C (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117C18 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011DD80 (-get_ClientWindow@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceUtils::WindowFromViewWrapper(
        ShellExperienceUtils *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(ViewWrapperBase *, unsigned int *); // rax
  int ClientWindow; // eax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  ViewWrapperBase *v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (**(int (__fastcall ***)(ShellExperienceUtils *, GUID *, ViewWrapperBase **))this)(
         this,
         &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
         &v8) >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(ViewWrapperBase *, unsigned int *))(*(_QWORD *)v8 + 48LL);
    if ( v4 == ViewWrapperBase::get_ClientWindow )
      ClientWindow = ViewWrapperBase::get_ClientWindow(v8, &v7);
    else
      ClientWindow = v4(v8, &v7);
    if ( ClientWindow >= 0 )
      v3 = (int)v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v3;
}
