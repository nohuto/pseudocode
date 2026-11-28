/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1803EB5A8
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803ED130 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180011CD0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180013B04 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001BED8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18029E7B0 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18029E990 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1803EA880 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803EC89C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x1803ED1D8 (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x1804B3760 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v5; // ebx
  DirectUI::HWNDElement *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // r14
  __int64 v22; // rcx
  unsigned int v23; // ebx
  unsigned __int16 v24; // r8
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  struct DirectUI::Value *v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  bool IsSkipModeRegistrySettingDefaultFalse; // al
  BOOL v34; // ebx
  void *v36; // [rsp+28h] [rbp-29h]
  LPVOID v37; // [rsp+38h] [rbp-19h] BYREF
  struct DirectUI::Element *v38; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-1h] BYREF
  DirectUI::Value *v41; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v42; // [rsp+60h] [rbp+Fh] BYREF
  int v43[3]; // [rsp+68h] [rbp+17h]
  __int64 v44; // [rsp+74h] [rbp+23h]
  __int64 v45; // [rsp+7Ch] [rbp+2Bh]
  int v46; // [rsp+84h] [rbp+33h]
  int v47; // [rsp+88h] [rbp+37h]

  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 36), 1, 0, 0LL, &v40) < 0 )
    goto LABEL_20;
  v2 = *((_DWORD *)this + 158);
  pv = 0LL;
  v3 = v2 - *((_DWORD *)this + 164);
  *(_DWORD *)(*((_QWORD *)this + 59) + 84LL) = v3;
  CoTaskMemFree(pv);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v2 != 1) + 33204, &pv, v2) >= 0 )
    SetWindowTextW(*((HWND *)this + 36), (LPCWSTR)pv);
  v38 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
  v5 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v38);
  if ( v5 >= 0 )
  {
    v6 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v38);
    *((_QWORD *)this + 35) = v6;
    DirectUI::HWNDElement::SetParentSizeControl(v6, 1);
    DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 35), 1);
    DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 35), 1);
    v7 = StrToID(L"eltGlobalSourceCheckbox");
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    *((_QWORD *)this + 37) = element_cast<CheckboxElement>((__int64)Descendent);
    v9 = StrToID(L"eltGlobalDestinationCheckbox");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)v10);
    v11 = StrToID(L"eltScroll");
    v12 = DirectUI::Element::FindDescendent(this, v11);
    *((_QWORD *)this + 40) = element_cast<DirectUI::ScrollViewer>((__int64)v12);
    v13 = StrToID(L"eltTopSpacer");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v13);
    v14 = StrToID(L"eltBottomSpacer");
    *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(this, v14);
    v15 = StrToID(L"eltTileArea");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(this, v15);
    v16 = StrToID(L"Continue");
    *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v16);
    v17 = StrToID(L"eltSkipCheckbox");
    v18 = DirectUI::Element::FindDescendent(this, v17);
    *((_QWORD *)this + 47) = element_cast<CheckboxElement>((__int64)v18);
    v19 = StrToID(L"eltHeaderDetails");
    v20 = DirectUI::Element::FindDescendent(this, v19);
    v43[1] = 33190;
    v21 = v20;
    v43[0] = -1;
    v44 = -1LL;
    v43[2] = 33210;
    v45 = -1LL;
    v22 = *((int *)this + 128);
    v37 = 0LL;
    v47 = 33210;
    v46 = 33211;
    v23 = v43[v22];
    CoTaskMemFree(0LL);
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v23,
           v24,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v36,
           (char *)&v37);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)v37);
      if ( v5 >= 0 )
      {
        v42 = 0LL;
        CoTaskMemFree(0LL);
        v5 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v3 != 1), &v42, v3);
        if ( v5 >= 0 )
        {
          v25 = StrToID(L"eltSkipCheckboxLabel");
          v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v25);
          v5 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v42);
          if ( v5 >= 0 )
          {
            if ( *((_DWORD *)this + 158) == *((_DWORD *)this + 164) )
              DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 47), 0);
            v27 = *(_QWORD *)v26;
            v41 = 0LL;
            if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(v27 + 24))(v26, &v41) )
            {
              v29 = v41;
              v30 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v28);
              DirectUI::Element::SetValue(*((DirectUI::Element **)this + 47), v30, 1, v29);
            }
            v5 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
            CValuePtr::Release(&v41);
          }
        }
        CoTaskMemFree(v42);
      }
    }
    CoTaskMemFree(v37);
    if ( v5 >= 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 35), 1);
      v31 = StrToID(L"Cancel");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v32 + 168LL))(v32);
    }
  }
  DirectUI::Element::EndDefer(this, v40);
  CoTaskMemFree(pv);
  if ( v5 < 0
    || (IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse(),
        v34 = IsSkipModeRegistrySettingDefaultFalse,
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 47), IsSkipModeRegistrySettingDefaultFalse),
        *(_DWORD *)(*((_QWORD *)this + 59) + 80LL) = v34,
        (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v34) < 0) )
  {
LABEL_20:
    EndDialog(*((HWND *)this + 36), 3LL);
  }
  else
  {
    ShowWindow(*((HWND *)this + 36), 5);
  }
  return 0LL;
}
