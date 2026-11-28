/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180419CB0
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180419840 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18003D6D4 (SHFormatResMessageArgAlloc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041989C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x18041A2E4 (-_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x18041A414 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DB760 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x180518A4C (GetIconFromItem.c)
 */

__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // r14d
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v11; // zf
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  LPARAM v15; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF

  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 80), 1, 0, 0LL, &v18) < 0 )
    goto LABEL_25;
  IconFromItem = GetIconFromItem(*((_QWORD *)this + 72), v2, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 80), 0x80u, 0LL, lParam);
    IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 72) + 40LL))(
                     *((_QWORD *)this + 72),
                     0LL,
                     &pv);
    if ( IconFromItem >= 0 )
    {
      IconFromItem = SHFormatResMessageArgAlloc((__int64)g_hinst, 38309LL, (__int64)&v15, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 80), 0xCu, 0LL, v15);
        LocalFree((HLOCAL)v15);
      }
      CoTaskMemFree(pv);
      if ( IconFromItem >= 0 )
      {
        IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v15, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                           (DirectUI::DUIXmlParser *)v15,
                           0x3Du,
                           g_hinst,
                           (HINSTANCE)&_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             (DirectUI::DUIXmlParser *)v15,
                             L"main",
                             this,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 81) = pv;
              v4 = StrToID(L"btnAddLocation");
              *((_QWORD *)this + 82) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v4);
              v5 = StrToID(L"btnRemoveLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v5);
              v6 = StrToID(L"lnkHelp");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v6);
              v7 = StrToID(L"btnOK");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v7);
              v8 = StrToID(L"btnCancel");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v8);
              v9 = StrToID(L"Browser_LocationsArea");
              Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 81), v9);
              v11 = *((_DWORD *)this + 73) == 0;
              *((_QWORD *)this + 89) = Descendent;
              if ( !v11 )
              {
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 82), 0);
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
              }
              v12 = (const unsigned __int16 *)*((_QWORD *)this + 91);
              if ( v12 )
                IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 81), L"txtTitle", v12);
              if ( IconFromItem >= 0 )
              {
                v13 = (const unsigned __int16 *)*((_QWORD *)this + 92);
                if ( v13 )
                  IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 81), L"txtInstruction", v13);
                if ( IconFromItem >= 0 )
                {
                  IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                   *((CExplorerBrowserHost **)this + 89),
                                   &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                   (void **)this + 73);
                  if ( IconFromItem >= 0 )
                    IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 248));
                  if ( IconFromItem >= 0 )
                  {
                    CManageLibraryDialog::_InitializeKeyboardHook(this);
                    DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 81), 1);
                    DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 81), 1);
                    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 81), 1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 82), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                    DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 85) + 168LL))(*((_QWORD *)this + 85));
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v15);
        }
      }
    }
  }
  DirectUI::Element::EndDefer(this, v18);
  if ( IconFromItem < 0 )
LABEL_25:
    EndDialog(*((HWND *)this + 80), 3LL);
  else
    ShowWindow(*((HWND *)this + 80), 5);
  return 0LL;
}
