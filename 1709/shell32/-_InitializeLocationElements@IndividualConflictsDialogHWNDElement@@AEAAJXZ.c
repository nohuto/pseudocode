/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1803EA880
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1803EB5A8 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180011CD0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x18029E9F4 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1803E34A0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x1804B3760 (ResourceStringCoAllocFormatMessage.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v1; // rbx
  int result; // eax
  __int64 v4; // rbx
  int v5; // eax
  DirectUI::Element *v6; // rsi
  __int64 v7; // rbx
  struct IShellItem *v8; // r13
  bool v9; // r15
  int v10; // edi
  int Element; // ebx
  DirectUI::DUIXmlParser *v12; // rax
  DirectUI::Element *v13; // r15
  DirectUI::Element *v14; // rsi
  __int64 v15; // rbx
  struct IShellItem *v16; // r12
  int v17; // edi
  DirectUI::DUIXmlParser *v18; // rax
  DirectUI::Element *v19; // r15
  unsigned __int16 v20; // ax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v22; // rax
  bool v23; // [rsp+30h] [rbp-D0h]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v25; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v26; // [rsp+48h] [rbp-B8h] BYREF
  DirectUI::Element *v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = *((_QWORD *)this + 54);
  CoTaskMemFree(*((LPVOID *)this + 60));
  result = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v1 + 40LL))(
             v1,
             2148007937LL,
             (char *)this + 480);
  if ( result < 0 )
    return result;
  v4 = *((_QWORD *)this + 55);
  CoTaskMemFree(*((LPVOID *)this + 61));
  result = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v4 + 40LL))(
             v4,
             2148007937LL,
             (char *)this + 488);
  if ( result < 0 )
    return result;
  memset_0(Buffer, 0, 0x208uLL);
  result = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
  if ( result < 0 )
    return result;
  v5 = StrCmpW(Buffer, L"%1%2");
  v7 = *((_QWORD *)this + 60);
  v8 = (struct IShellItem *)*((_QWORD *)this + 54);
  v9 = v5 == 0;
  v27 = (DirectUI::Element *)*((_QWORD *)this + 37);
  v6 = v27;
  v10 = 0;
  v23 = v5 == 0;
  v28 = 0;
  DirectUI::Element::StartDefer(v27, &v28);
  DirectUI::Element::SetID(v27, L"eltGlobalSourceLabel");
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &pv, v7) >= 0 )
  {
    DirectUI::Element::SetAccName(v6, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(v6, L"eltGlobalSourceCheckbox");
  }
  Element = 0;
  while ( Element >= 0 )
  {
    if ( v9 )
    {
      if ( !v10 )
        goto LABEL_34;
    }
    else if ( v10 == 1 )
    {
LABEL_34:
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  ParserForThread,
                  L"idSourcePathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v26);
      if ( Element >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)v26, L"eltSourceLabel");
        if ( (int)DirectUI::Element::Add(v6, (struct DirectUI::Element *)v26) < 0 )
          DirectUI::Element::Destroy((DirectUI::Element *)v26, 1);
      }
      goto LABEL_15;
    }
    v12 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(v12, L"idPathLink", 0LL, 0LL, 0LL, &v25);
    if ( Element >= 0 )
    {
      DirectUI::Element::SetID(v25, L"eltSourceLink");
      v13 = (DirectUI::Element *)element_cast<ShellItemLink>((__int64)v25);
      if ( (int)ShellItemLink::SetTarget((struct IUnknown **)v13, v8) >= 0 && (int)DirectUI::Element::Add(v6, v13) < 0 )
        DirectUI::Element::Destroy(v13, 1);
      v9 = v23;
    }
LABEL_15:
    if ( ++v10 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
  if ( Element < 0 )
    return Element;
  v15 = *((_QWORD *)this + 61);
  v16 = (struct IShellItem *)*((_QWORD *)this + 55);
  v27 = (DirectUI::Element *)*((_QWORD *)this + 38);
  v14 = v27;
  v28 = 0;
  DirectUI::Element::StartDefer(v27, &v28);
  DirectUI::Element::SetID(v14, L"eltGlobalDestinationLabel");
  v26 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &v26, v15) >= 0 )
  {
    DirectUI::Element::SetAccName(v14, (const unsigned __int16 *)v26);
    DirectUI::Element::SetID(v14, L"eltGlobalDestinationCheckbox");
  }
  Element = 0;
  v17 = 0;
  while ( 2 )
  {
    if ( Element >= 0 )
    {
      if ( v9 )
      {
        if ( v17 )
        {
LABEL_23:
          v18 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
          Element = DirectUI::DUIXmlParser::CreateElement(v18, L"idPathLink", 0LL, 0LL, 0LL, &v25);
          if ( Element >= 0 )
          {
            DirectUI::Element::SetID(v25, L"eltDestinationLink");
            v19 = (DirectUI::Element *)element_cast<ShellItemLink>((__int64)v25);
            if ( (int)ShellItemLink::SetTarget((struct IUnknown **)v19, v16) >= 0
              && (int)DirectUI::Element::Add(v14, v19) < 0 )
            {
              DirectUI::Element::Destroy(v19, 1);
            }
            v9 = v23;
          }
          goto LABEL_28;
        }
      }
      else if ( v17 != 1 )
      {
        goto LABEL_23;
      }
      v22 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  v22,
                  L"idDestinationPathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&pv);
      if ( Element >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)pv, L"eltDestinationLabel");
        if ( (int)DirectUI::Element::Add(v14, (struct DirectUI::Element *)pv) < 0 )
          DirectUI::Element::Destroy((DirectUI::Element *)pv, 1);
      }
LABEL_28:
      if ( ++v17 >= 2 )
        break;
      continue;
    }
    break;
  }
  CoTaskMemFree(v26);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
  if ( Element >= 0 )
  {
    v20 = StrToID(L"eltDestinationLink");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 38), v20);
  }
  return Element;
}
