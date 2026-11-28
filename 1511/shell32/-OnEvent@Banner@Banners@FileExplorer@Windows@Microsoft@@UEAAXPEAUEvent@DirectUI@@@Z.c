/*
 * XREFs of ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805D0130
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteW @ 0x1801537E0 (ShellExecuteW.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1805D0048 (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 *     ?Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805D0E50 (-Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        struct DirectUI::Event *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned __int16 ID; // bx
  struct DirectUI::Element *Root; // rax
  HWND v7; // rbp
  LPCWSTR *v8; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v10; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+58h] [rbp+10h] BYREF

  v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !operator==((_QWORD *)a2 + 1, &v11) )
    goto LABEL_10;
  v4 = *(DirectUI::Element **)a2;
  *((_BYTE *)a2 + 16) = 1;
  ID = DirectUI::Element::GetID(v4);
  if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton") )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::Interact(this[25]);
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) )
      goto LABEL_10;
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
    if ( Root )
      v7 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 360LL))(Root);
    else
      v7 = 0LL;
    v8 = (LPCWSTR *)this[25];
    Microsoft::Windows::FileExplorer::Banners::BannerData::Interact((Microsoft::Windows::FileExplorer::Banners::BannerData *)v8);
    ShellExecuteW(v7, 0LL, v8[6], 0LL, 0LL, 1);
  }
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
  v10 = (DirectUI::Element *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>((__int64)Parent);
  DirectUI::Element::SetLayoutPos(v10, -3);
LABEL_10:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
