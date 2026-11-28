/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800E2994
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800E2B30 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B8744 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x1800E3404 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800E3464 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800E3AA8 (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1800E40E0 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this)
{
  struct DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // r9
  __int64 v6; // r9
  int v8; // ebx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  CCIDGroupControl *v11; // rdx
  DirectUI::Element *v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbx
  DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // rbx
  struct IAppControl *v17; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-48h] BYREF
  CCIDGroupControl *v19; // [rsp+40h] [rbp-40h] BYREF
  struct DirectUI::DUIXmlParser *v20; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::DUIXmlParser *v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR ulCookie; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &CommonFileDialog_PopulateControls_Start);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v2 = (struct DirectUI::Element *)this;
  v4 = IUnknown_QueryService(
         this[25],
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &ppvOut);
  if ( v4 < 0 )
    goto LABEL_12;
  v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v22);
  if ( v4 < 0 )
    goto LABEL_11;
  v4 = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v5, &v21);
  if ( v4 < 0 )
    goto LABEL_10;
  v4 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, v6, &v20);
  if ( v4 < 0 )
    goto LABEL_9;
  while ( (*(int (__fastcall **)(__int64, __int64, struct IAppControl **, _QWORD))(*(_QWORD *)v22 + 24LL))(
            v22,
            1LL,
            &v17,
            0LL) >= 0 )
  {
    v8 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 64LL))(v17) )
    {
      v2 = (struct DirectUI::Element *)this;
      v8 = 1;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 56LL))(v17) )
    {
      v19 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v21,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v19) < 0 )
        goto LABEL_40;
      CCIDGroupControl::SetAppControl(v19, v17);
      CCIDGroupControl::SetLabelId(v19, L"Label");
      v9 = StrToID(L"Group");
      Descendent = DirectUI::Element::FindDescendent(v19, v9);
      v11 = v19;
      v12 = (DirectUI::Element *)this;
      v2 = Descendent;
      goto LABEL_37;
    }
    v18 = 0LL;
    if ( v8 )
    {
      DirectUI::DUIXmlParser::CreateElement(v20, L"cidhostedcontrol", 0LL, v2, 0LL, &v18);
      if ( !v18 )
        goto LABEL_40;
      v13 = StrToID(L"ControlHost");
      v14 = DirectUI::Element::FindDescendent(v18, v13);
      if ( (int)CAppControlHost::SetAppControl(v14, v17) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 72LL))(v17) )
          DirectUI::Element::SetLayoutPos(v18, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 80LL))(v17) == 1 )
          DirectUI::Element::SetActive(v14, 0);
        v11 = v18;
        goto LABEL_36;
      }
      v15 = v18;
    }
    else
    {
      if ( (int)CAppControlHost::Create(v2, 0LL, &v18) < 0 )
        goto LABEL_40;
      v16 = v18;
      if ( (int)CAppControlHost::SetAppControl(v18, v17) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 80LL))(v17) == 1 )
          DirectUI::Element::SetActive(v16, 0);
        DirectUI::Element::SetAbsorbsShortcut(v16, 1);
        v11 = v16;
LABEL_36:
        v12 = v2;
LABEL_37:
        DirectUI::Element::Add(v12, v11);
        goto LABEL_40;
      }
      v15 = v16;
    }
    DirectUI::Element::Destroy(v15, 1);
LABEL_40:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  DirectUI::DUIXmlParser::Destroy(v20);
LABEL_9:
  DirectUI::DUIXmlParser::Destroy(v21);
LABEL_10:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
LABEL_11:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_12:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &CommonFileDialog_PopulateControls_Stop);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v4;
}
