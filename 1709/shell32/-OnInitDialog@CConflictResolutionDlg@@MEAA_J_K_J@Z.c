/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803A5330
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803A6F10 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803A6584 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this)
{
  int inited; // ebx
  DirectUI::DUIXmlParser **v3; // rsi
  DirectUI::DUIXmlParser *v4; // rcx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-20h] BYREF

  inited = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 31), 1, 0, 0LL, &v15);
  if ( inited < 0 )
    goto LABEL_8;
  v3 = (DirectUI::DUIXmlParser **)((char *)this + 256);
  inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 32, 0LL, 0LL, 0LL, 0LL);
  if ( inited >= 0 )
  {
    inited = DirectUI::DUIXmlParser::SetXMLFromResource(*v3, 0x16u, g_hinst, (HINSTANCE)&_ImageBase);
    if ( inited >= 0 )
    {
      v4 = *v3;
      v14 = 0LL;
      inited = DirectUI::DUIXmlParser::CreateElement(v4, L"main", this, 0LL, 0LL, &v14);
      if ( inited >= 0 )
      {
        *((_QWORD *)this + 33) = v14;
        v5 = StrToID(L"elmRegularTiles");
        *((_QWORD *)this + 34) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v5);
        v6 = StrToID(L"elmSpecialTiles");
        *((_QWORD *)this + 35) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v6);
        v7 = StrToID(L"chkForAll");
        *((_QWORD *)this + 36) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v7);
        v8 = StrToID(L"btnSkip");
        *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v8);
        v9 = StrToID(L"btnCancel");
        *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v9);
        v10 = StrToID(L"lnkResolve");
        *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v10);
        v11 = StrToID(L"lnkHelp");
        *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v11);
        v12 = StrToID(L"svTiles");
        *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 33), v12);
        inited = CConflictResolutionDlg::_InitMainUI(this);
      }
    }
  }
  DirectUI::Element::EndDefer(this, v15);
  if ( inited < 0 )
LABEL_8:
    EndDialog(*((HWND *)this + 31), inited);
  else
    ShowWindow(*((HWND *)this + 31), 5);
  return 0LL;
}
