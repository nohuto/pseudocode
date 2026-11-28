/*
 * XREFs of ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18003D714 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x18003DE2C (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805790BC (--0-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1BannerEvent@BannerTelemetry@@QEAA@XZ @ 0x1805791DC (--1BannerEvent@BannerTelemetry@@QEAA@XZ.c)
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180579A44 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x180579B38 (-StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z.c)
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180579CD8 (-Stop@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057A0B4 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18057D4B0 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::UpdateLocation(
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        IUnknown *a2)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  unsigned int v5; // ebx
  _QWORD *v6; // r14
  __int64 result; // rax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  _WORD *v20; // rcx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  _WORD *v23; // rcx
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  int v26; // eax
  int v27[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
  if ( Instance )
  {
    v6 = this + 25;
    result = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(Instance, a2, this + 25);
    if ( (int)result < 0 )
      return result;
    v8 = *(_DWORD *)(*v6 + 264LL);
    v9 = *(const unsigned __int16 **)(*v6 + 24LL);
    wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
    *(_QWORD *)v27 = &BannerTelemetry::BannerEvent::`vftable';
    BannerTelemetry::BannerEvent::StartActivity((BannerTelemetry::BannerEvent *)v27, v9, v8, 0);
    v10 = StrToID(L"BannerTitle");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
    if ( Descendent
      && (v12 = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(*v6 + 48LL)),
          v5 = v12,
          v12 < 0) )
    {
      v13 = 112LL;
    }
    else
    {
      v14 = StrToID(L"BannerDescription");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
      v16 = v15;
      if ( !v15 )
        goto LABEL_12;
      v17 = Microsoft::Windows::FileExplorer::Banners::Banner::SetBodyTextHeight(
              (Microsoft::Windows::FileExplorer::Banners::Banner *)this,
              v15);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\shell32\\banners\\banner.cpp",
          (const char *)(unsigned int)v17);
      v12 = DirectUI::Element::SetContentString(v16, *(const unsigned __int16 **)(*v6 + 72LL));
      v5 = v12;
      if ( v12 >= 0 )
      {
LABEL_12:
        v18 = StrToID(L"BannerButton1");
        v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
        if ( v19 )
        {
          v20 = *(_WORD **)(*v6 + 144LL);
          if ( v20 && *v20 )
          {
            v12 = DirectUI::Element::SetContentString(v19, *(const unsigned __int16 **)(*v6 + 144LL));
            v5 = v12;
            if ( v12 < 0 )
            {
              v13 = 128LL;
              goto LABEL_23;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v19, 0);
          }
        }
        v21 = StrToID(L"BannerButton2");
        v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v21);
        if ( v22 )
        {
          v23 = *(_WORD **)(*v6 + 168LL);
          if ( v23 && *v23 )
          {
            v12 = DirectUI::Element::SetContentString(v22, *(const unsigned __int16 **)(*v6 + 168LL));
            v5 = v12;
            if ( v12 < 0 )
            {
              v13 = 142LL;
              goto LABEL_23;
            }
          }
          else
          {
            DirectUI::Element::SetVisible(v22, 0);
          }
        }
        Microsoft::Windows::FileExplorer::Banners::Banner::UpdateImages((Microsoft::Windows::FileExplorer::Banners::Banner *)this);
        v24 = StrToID(L"eltCloseBannerButton");
        v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v24);
        if ( v25 )
          DirectUI::Element::SetVisible(v25, *(_BYTE *)(*v6 + 268LL) == 0);
        v26 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(*v6, 0LL, 0LL);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9E,
            (__int64)"shell\\shell32\\banners\\banner.cpp",
            (const char *)(unsigned int)v26);
        wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
        *((_BYTE *)this + 210) = 1;
        v5 = 0;
        goto LABEL_30;
      }
      v13 = 119LL;
    }
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\banners\\banner.cpp",
      (const char *)(unsigned int)v12);
LABEL_30:
    BannerTelemetry::BannerEvent::~BannerEvent((BannerTelemetry::BannerEvent *)v27);
    return v5;
  }
  v5 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (__int64)"shell\\shell32\\banners\\banner.cpp",
    (const char *)0x8007000ELL);
  return v5;
}
