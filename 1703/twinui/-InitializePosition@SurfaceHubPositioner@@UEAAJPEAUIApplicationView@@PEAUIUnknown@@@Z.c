/*
 * XREFs of ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180417A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x1801A4908 (-GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplic.c)
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18041876C (-_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SurfaceHubPositioner::InitializePosition(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  unsigned int v5; // ebx
  HRESULT DetailsForActivation; // eax
  bool v7; // di
  HRESULT ApplicationFromView; // eax
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  PositionerPropertySetHelpers::ActivationPropertyFlags activationFlags; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+68h] [rbp+20h] BYREF

  if ( this->m_monitorChangesCookie.m_unregisterFunction._Space._Buffer[32] )
  {
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                             (IApplicationView *)this,
                             propertySetUnk,
                             &activationFlags,
                             0LL);
    v5 = DetailsForActivation;
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE8u,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        DetailsForActivation);
      return v5;
    }
    v7 = (activationFlags & 1) != 0 || (activationFlags & 2) != 0;
    spApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(view, &spApp.ptr_);
    v5 = ApplicationFromView;
    if ( ApplicationFromView >= 0 )
    {
      ApplicationFromView = SurfaceHubPositioner::_SetDefaultLayout(
                              (SurfaceHubPositioner *)((char *)this - 88),
                              view,
                              !v7);
      v5 = ApplicationFromView;
      if ( ApplicationFromView >= 0 )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 240;
    }
    else
    {
      v9 = 238;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      ApplicationFromView);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    return v5;
  }
  v5 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xE6u,
    "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    -2147418113);
  return v5;
}
