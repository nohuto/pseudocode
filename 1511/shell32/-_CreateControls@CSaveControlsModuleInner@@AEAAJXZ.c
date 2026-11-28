/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18013DFC4
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013DF5C (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18013DBDC (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18013DC64 (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18013DE74 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18013E90C (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x18013FB90 (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x18013FCC8 (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  int v6; // ebx
  HWND *v7; // r15
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  CCIDGroupControl *v13; // rbx
  struct IAppControl *v14; // rdi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax
  CAppControlHost *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  CCIDGroupControl *v21; // rdi
  struct IAppControl *v22; // rdi
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rax
  CAppControlHost *v26; // rbx
  struct DirectUI::Element *v28; // [rsp+30h] [rbp-40h] BYREF
  struct IAppControl *v29; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::DUIXmlParser *v31; // [rsp+48h] [rbp-28h] BYREF
  struct IAppControl *v32; // [rsp+50h] [rbp-20h] BYREF
  int v33; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v4 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, a4, &v31);
  if ( v6 >= 0 )
  {
    v28 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v31, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v28);
    v7 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(this[24], &IID_IFileDialogPrivate, &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66, &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v33) < 0 || (v33 & 0x2000) == 0 )
        v4 = 0;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v29) >= 0 )
      {
        v8 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v28, v8);
        v10 = (DirectUI::Element *)element_cast<CAppControlHost>(Descendent);
        v7 = (HWND *)v10;
        if ( v4 )
          DirectUI::Element::SetDirection(v10, 0);
        v11 = StrToID(L"SaveDialogFileName");
        v12 = DirectUI::Element::FindDescendent(v28, v11);
        v13 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v12);
        if ( CAppControlHost::SetAppControl((CAppControlHost *)v7, v29) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v13, v29);
          CCIDGroupControl::SetLabelId((LPVOID *)v13, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v13, L"FileNameControlHost");
        }
        v14 = v29;
        this[25] = (IUnknown *)v7;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v29) >= 0 )
      {
        v15 = StrToID(L"FileTypeControlHost");
        v16 = DirectUI::Element::FindDescendent(v28, v15);
        v17 = (DirectUI::Element *)element_cast<CAppControlHost>(v16);
        v18 = v17;
        if ( v4 )
          DirectUI::Element::SetDirection(v17, 0);
        v19 = StrToID(L"SaveDialogFileType");
        v20 = DirectUI::Element::FindDescendent(v28, v19);
        v21 = (CCIDGroupControl *)element_cast<CCIDGroupControl>(v20);
        if ( CAppControlHost::SetAppControl(v18, v29) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v21, v29);
          CCIDGroupControl::SetLabelId((LPVOID *)v21, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v21, L"FileTypeControlHost");
        }
        v22 = v29;
        this[26] = (IUnknown *)v18;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL))(ppvOut, &v32) >= 0 )
      {
        v23 = StrToID(L"FileProtectionControlHost");
        v24 = DirectUI::Element::FindDescendent(v28, v23);
        v25 = (DirectUI::Element *)element_cast<CAppControlHost>(v24);
        v26 = v25;
        if ( v4 )
          DirectUI::Element::SetDirection(v25, 0);
        CAppControlHost::SetAppControl(v26, v32);
        this[27] = (IUnknown *)v26;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v28);
      if ( v6 >= 0 )
        SetFocus(v7[25]);
    }
    if ( ulCookie )
      SHDeactivateContext(ulCookie);
    DirectUI::DUIXmlParser::Destroy(v31);
  }
  return (unsigned int)v6;
}
