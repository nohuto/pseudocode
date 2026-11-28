/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18014000C
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013FF00 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18013DBDC (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18013DE74 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18013E38C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18013E90C (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this)
{
  struct DirectUI::Element *v2; // r12
  int ParserFromResource; // r14d
  __int64 v4; // r9
  __int64 v6; // r9
  int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CCIDGroupControl *v10; // rdx
  DirectUI::Element *v11; // rcx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rsi
  CAppControlHost *v14; // rcx
  CAppControlHost *v15; // rsi
  CAppControlHost *v16; // [rsp+30h] [rbp-50h] BYREF
  struct IAppControl *v17; // [rsp+38h] [rbp-48h] BYREF
  CCIDGroupControl *v18; // [rsp+40h] [rbp-40h] BYREF
  BOOL v19[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  struct DirectUI::DUIXmlParser *v22; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CommonFileDialog_PopulateControls_Start);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v2 = (struct DirectUI::Element *)this;
  ParserFromResource = IUnknown_QueryService(
                         this[25],
                         &IID_IFileDialogPrivate,
                         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
                         &ppvOut);
  if ( ParserFromResource < 0 )
    goto LABEL_6;
  ParserFromResource = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v20);
  if ( ParserFromResource < 0 )
    goto LABEL_5;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v4, &v22);
  if ( ParserFromResource < 0 )
    goto LABEL_40;
  ParserFromResource = DUI_CreateParserFromResource(
                         g_hinst,
                         0x1Au,
                         (enum DEVICE_SCALE_FACTOR)1,
                         v6,
                         (struct DirectUI::DUIXmlParser **)v19);
  if ( ParserFromResource < 0 )
    goto LABEL_39;
  while ( (*(int (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &v17) >= 0 )
  {
    v7 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 64LL))(v17) )
    {
      v2 = (struct DirectUI::Element *)this;
      v7 = 1;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 56LL))(v17) )
    {
      v18 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v22,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v18) < 0 )
        goto LABEL_37;
      CCIDGroupControl::SetAppControl(v18, v17);
      CCIDGroupControl::SetLabelId((LPVOID *)v18, L"Label");
      v8 = StrToID(L"Group");
      Descendent = DirectUI::Element::FindDescendent(v18, v8);
      v10 = v18;
      v11 = (DirectUI::Element *)this;
      v2 = Descendent;
      goto LABEL_34;
    }
    v16 = 0LL;
    if ( v7 )
    {
      DirectUI::DUIXmlParser::CreateElement(*(DirectUI::DUIXmlParser **)v19, L"cidhostedcontrol", 0LL, v2, 0LL, &v16);
      if ( !v16 )
        goto LABEL_37;
      v12 = StrToID(L"ControlHost");
      v13 = DirectUI::Element::FindDescendent(v16, v12);
      if ( (int)CAppControlHost::SetAppControl(v13, v17) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 72LL))(v17) )
          DirectUI::Element::SetLayoutPos(v16, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 80LL))(v17) == 1 )
          DirectUI::Element::SetActive(v13, 0);
        v10 = v16;
        goto LABEL_33;
      }
      v14 = v16;
    }
    else
    {
      if ( (int)CAppControlHost::Create(v2, 0LL, &v16) < 0 )
        goto LABEL_37;
      v15 = v16;
      if ( (int)CAppControlHost::SetAppControl(v16, v17) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 80LL))(v17) == 1 )
          DirectUI::Element::SetActive(v15, 0);
        DirectUI::Element::SetAbsorbsShortcut(v15, 1);
        v10 = v15;
LABEL_33:
        v11 = v2;
LABEL_34:
        DirectUI::Element::Add(v11, v10);
        goto LABEL_37;
      }
      v14 = v15;
    }
    DirectUI::Element::Destroy(v14, 1);
LABEL_37:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)v19);
LABEL_39:
  DirectUI::DUIXmlParser::Destroy(v22);
LABEL_40:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
LABEL_5:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_6:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &CommonFileDialog_PopulateControls_Stop);
  DirectUI::Element::AddListener((DirectUI::Element *)this, (struct DirectUI::IElementListener *)(this + 24));
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
  return (unsigned int)ParserFromResource;
}
