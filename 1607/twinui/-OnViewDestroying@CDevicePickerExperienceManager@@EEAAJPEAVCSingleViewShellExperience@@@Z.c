/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180362DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1803628B0 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroying(
        CDevicePickerExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v5; // rdx
  Windows::Internal *v6; // rbx
  struct IUnknown *v7; // rdx
  CDCompAbstractThumbnail *v9; // [rsp+48h] [rbp+10h] BYREF

  if ( a2[4] )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[4], v5) )
    {
      v9 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 2);
      v6 = v9;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v9);
      Windows::Internal::IUnknown_TryToReturnActivation(v6, v7);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
    }
  }
  return 0LL;
}
