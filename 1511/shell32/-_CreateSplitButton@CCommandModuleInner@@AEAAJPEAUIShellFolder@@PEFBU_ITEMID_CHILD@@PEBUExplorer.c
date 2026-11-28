/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2FC
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18013B2BC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18013B4D0 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1801409C8 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x180152B98 (-Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  int v11; // ebx
  int CommandElementParser; // edi
  CSplitButton *v13; // rbx
  IUnknown *v14; // rcx
  struct IServiceProvider *v15; // rax
  IUnknown *v17; // rcx
  struct DirectUI::DUIXmlParser *v18; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Element *v19; // [rsp+38h] [rbp-60h] BYREF
  struct DirectUI::Element *v20; // [rsp+40h] [rbp-58h] BYREF

  *a7 = 0LL;
  v11 = *((_DWORD *)a4 + 4) & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v18);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = CSplitButton::Create(a5, 0LL, &v19, v11);
    if ( CommandElementParser >= 0 )
    {
      v13 = v19;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v18, L"CommandElement", v19, 0LL, 0LL, &v20);
      if ( CommandElementParser < 0 )
        goto LABEL_18;
      if ( v13 )
        v14 = (IUnknown *)((char *)v13 + 192);
      else
        v14 = 0LL;
      IUnknown_SetSite(v14, this[26]);
      v15 = (struct IServiceProvider *)this[35];
      if ( v15 )
        v15 += 2;
      CommandElementParser = CSplitButton::SetItem(v13, a2, a3, a4, v15);
      if ( CommandElementParser < 0 )
      {
        v17 = v13 ? (IUnknown *)((char *)v13 + 192) : 0LL;
        IUnknown_SetSite(v17, 0LL);
      }
      else
      {
        *a7 = v13;
      }
      if ( CommandElementParser < 0 )
LABEL_18:
        DirectUI::Element::Destroy(v13, 1);
    }
  }
  return (unsigned int)CommandElementParser;
}
