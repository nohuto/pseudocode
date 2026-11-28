/*
 * XREFs of ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804D2200
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019F6C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x18001BCD4 (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        struct DirectUI::Event *a2)
{
  DirectUI::Element *v4; // rbp
  unsigned __int16 ID; // bx
  __int64 v6; // rdx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // bx
  __int64 (__fastcall *v9)(char *); // [rsp+38h] [rbp+10h] BYREF

  v9 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !operator==((_QWORD *)a2 + 1, &v9) || *((_DWORD *)a2 + 5) != 1 )
    goto LABEL_10;
  v4 = *(DirectUI::Element **)a2;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
  {
    v6 = 3LL;
  }
  else
  {
    v7 = DirectUI::Element::GetID(v4);
    if ( v7 == (unsigned __int16)StrToID(L"BannerButton1") )
    {
      v6 = 4LL;
    }
    else
    {
      v8 = DirectUI::Element::GetID(v4);
      if ( v8 != (unsigned __int16)StrToID(L"BannerButton2") )
        goto LABEL_10;
      v6 = 5LL;
    }
  }
  *((_BYTE *)a2 + 16) = 1;
  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility((__int64)this, v6, 2LL);
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 256;
  *((_BYTE *)this + 210) = 0;
LABEL_10:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
