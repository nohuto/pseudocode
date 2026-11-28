/*
 * XREFs of ?GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1801E5190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180026BE0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801DEF94 (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplica.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::GetChromeConfigurationForView(
        CompactOverlayPositioner *this,
        IApplicationView *__formal,
        int *hasChrome,
        IApplicationViewTitlebarConfiguration **titlebarConfig)
{
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *v5; // rax
  IApplicationViewTitlebarConfiguration *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase> *v7; // rcx
  unsigned int v8; // edi
  HRESULT v9; // eax
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase> *v15; // [rsp+50h] [rbp+18h] BYREF

  v13 = -2LL;
  *hasChrome = 1;
  v5 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *)&v15);
  ptr = v5->ptr_;
  titlebarConfiguration.ptr_ = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(v7);
  }
  if ( ptr )
  {
    v9 = ptr->SetShowOptions(ptr, TBSO_OVERLAY, TBSO_OVERLAY);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = ptr->SetHideOptions(
             ptr,
             TBHO_TRANSPARENT|TBHO_FADE|TBHO_SHOWBORDER|TBHO_IGNORETOUCH|TBHO_HOVER|TBHO_FOREGROUND);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = ptr->SetVisibility(ptr, 0);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v9 = ptr->SetVisibleButtons(
                 ptr,
                 TBB_ACTIONS|TBB_EXITFULLSCREEN|TBB_ENTERFULLSCREEN|TBB_ANNOTATE|TBB_CLOSE|TBB_MAXRESTORE|TBB_MINIMIZE,
                 TBB_CLOSE);
          v8 = v9;
          if ( v9 >= 0 )
          {
            v9 = ptr->SetSuppressedButtons(ptr, TBSB_ALL, TBSB_BACK);
            v8 = v9;
            if ( v9 >= 0 )
            {
              v9 = ptr->SetDragOptions(ptr, TBDO_ALL);
              v8 = v9;
              if ( v9 >= 0 )
              {
                Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&titlebarConfiguration);
                *titlebarConfig = ptr;
                v8 = 0;
                goto LABEL_19;
              }
              v10 = 567;
            }
            else
            {
              v10 = 566;
            }
          }
          else
          {
            v10 = 565;
          }
        }
        else
        {
          v10 = 564;
        }
      }
      else
      {
        v10 = 563;
      }
    }
    else
    {
      v10 = 562;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v9);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x231u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      -2147024882);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
  return v8;
}
