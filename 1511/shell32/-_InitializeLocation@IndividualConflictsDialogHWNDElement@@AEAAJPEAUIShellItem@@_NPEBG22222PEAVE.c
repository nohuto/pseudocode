/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@@Z @ 0x1804778A4
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180477AAC (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180010688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x18035A740 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1804700E8 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x180562430 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocation(
        IndividualConflictsDialogHWNDElement *this,
        struct IShellItem *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct DirectUI::Element *a10)
{
  int v13; // edi
  int v14; // ebx
  DirectUI::DUIXmlParser *v15; // rax
  struct IUnknown **v16; // r14
  DirectUI::Element *v17; // rcx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v20; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::Element *v21; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Element *v23; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-10h] BYREF

  v24 = 0;
  v23 = a10;
  DirectUI::Element::StartDefer(a10, &v24);
  DirectUI::Element::SetID(a10, a8);
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &pv, a7) >= 0 )
  {
    DirectUI::Element::SetAccName(a10, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(a10, a9);
  }
  v13 = 0;
  v14 = 0;
  while ( v13 >= 0 )
  {
    if ( a3 )
    {
      if ( !v14 )
        goto LABEL_15;
    }
    else if ( v14 == 1 )
    {
LABEL_15:
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v13 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, a6, 0LL, 0LL, 0LL, &v20);
      if ( v13 < 0 )
        goto LABEL_12;
      DirectUI::Element::SetID(v20, a4);
      if ( (int)DirectUI::Element::Add(a10, v20) >= 0 )
        goto LABEL_12;
      v17 = v20;
      goto LABEL_11;
    }
    v15 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    v13 = DirectUI::DUIXmlParser::CreateElement(v15, L"idPathLink", 0LL, 0LL, 0LL, &v21);
    if ( v13 < 0 )
      goto LABEL_12;
    DirectUI::Element::SetID(v21, a5);
    v16 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)v21);
    if ( (int)ShellItemLink::SetTarget(v16, a2) < 0
      || (int)DirectUI::Element::Add(a10, (struct DirectUI::Element *)v16) >= 0 )
    {
      goto LABEL_12;
    }
    v17 = (DirectUI::Element *)v16;
LABEL_11:
    DirectUI::Element::Destroy(v17, 1);
LABEL_12:
    if ( ++v14 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return (unsigned int)v13;
}
