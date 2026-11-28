/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180475BCC
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180477830 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180051B34 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x180197040 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180344564 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18047519C (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x180476F1C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x1804778E0 (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18052E7E8 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  unsigned int v2; // r14d
  unsigned int v3; // edi
  unsigned int v4; // r15d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // ebx
  DirectUI::HWNDElement *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rdi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned __int16 v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rdi
  __int64 v28; // rax
  struct DirectUI::Value *v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  bool v33; // bl
  void *v35; // [rsp+28h] [rbp-29h]
  LPVOID v36; // [rsp+38h] [rbp-19h] BYREF
  struct DirectUI::Element *v37; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-1h] BYREF
  DirectUI::Value *v40; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v41; // [rsp+60h] [rbp+Fh] BYREF
  int v42[3]; // [rsp+68h] [rbp+17h]
  __int64 v43; // [rsp+74h] [rbp+23h]
  __int64 v44; // [rsp+7Ch] [rbp+2Bh]
  int v45; // [rsp+84h] [rbp+33h]
  int v46; // [rsp+88h] [rbp+37h]

  v2 = 1;
  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 36), 1, 0, 0LL, &v39) < 0 )
    goto LABEL_23;
  v3 = *((_DWORD *)this + 158);
  pv = 0LL;
  v4 = v3 - *((_DWORD *)this + 164);
  *(_DWORD *)(*((_QWORD *)this + 59) + 84LL) = v4;
  CoTaskMemFree(pv);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
    SetWindowTextW(*((HWND *)this + 36), (LPCWSTR)pv);
  v37 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v37);
  if ( v6 >= 0 )
  {
    v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v37);
    *((_QWORD *)this + 35) = v7;
    DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
    DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 35), 1);
    DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 35), 1);
    v8 = StrToID(L"eltGlobalSourceCheckbox");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    *((_QWORD *)this + 37) = element_cast<CheckboxElement>((__int64)Descendent);
    v10 = StrToID(L"eltGlobalDestinationCheckbox");
    v11 = DirectUI::Element::FindDescendent(this, v10);
    *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)v11);
    v12 = StrToID(L"eltScroll");
    v13 = DirectUI::Element::FindDescendent(this, v12);
    *((_QWORD *)this + 40) = element_cast<DirectUI::ScrollViewer>((__int64)v13);
    v14 = StrToID(L"eltTopSpacer");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v14);
    v15 = StrToID(L"eltBottomSpacer");
    *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(this, v15);
    v16 = StrToID(L"eltTileArea");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(this, v16);
    v17 = StrToID(L"Continue");
    *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v17);
    v18 = StrToID(L"eltSkipCheckbox");
    v19 = DirectUI::Element::FindDescendent(this, v18);
    *((_QWORD *)this + 47) = element_cast<CheckboxElement>((__int64)v19);
    v20 = StrToID(L"eltHeaderDetails");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    v42[1] = 33190;
    v22 = v21;
    v42[0] = -1;
    v43 = -1LL;
    v42[2] = 33210;
    v44 = -1LL;
    v23 = *((int *)this + 128);
    v36 = 0LL;
    v46 = 33210;
    v45 = 33211;
    v24 = v42[v23];
    CoTaskMemFree(0LL);
    v6 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v24,
           v25,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v35,
           (char *)&v36);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetContentString(v22, (const unsigned __int16 *)v36);
      if ( v6 >= 0 )
      {
        v41 = 0LL;
        CoTaskMemFree(0LL);
        v6 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v4 != 1), &v41, v4);
        if ( v6 >= 0 )
        {
          v26 = StrToID(L"eltSkipCheckboxLabel");
          v27 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v26);
          v6 = DirectUI::Element::SetContentString(v27, (const unsigned __int16 *)v41);
          if ( v6 >= 0 )
          {
            if ( *((_DWORD *)this + 158) == *((_DWORD *)this + 164) )
              DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 47), 0);
            v28 = *(_QWORD *)v27;
            v40 = 0LL;
            if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(v28 + 24))(v27, &v40) )
            {
              v29 = v40;
              v30 = DirectUI::Element::AccNameProp();
              DirectUI::Element::SetValue(*((DirectUI::Element **)this + 47), v30, 1, v29);
            }
            v6 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
            CValuePtr::Release(&v40);
          }
        }
        CoTaskMemFree(v41);
      }
    }
    CoTaskMemFree(v36);
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 35), 1);
      v31 = StrToID(L"Cancel");
      v32 = DirectUI::Element::FindDescendent(this, v31);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v32 + 168LL))(v32);
    }
  }
  DirectUI::Element::EndDefer(this, v39);
  CoTaskMemFree(pv);
  if ( v6 < 0
    || (!IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse()
      ? (v2 = 0, v33 = 0)
      : (v33 = 1),
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 47), v33),
        *(_DWORD *)(*((_QWORD *)this + 59) + 80LL) = v33,
        (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v2) < 0) )
  {
LABEL_23:
    EndDialog(*((HWND *)this + 36), 3LL);
  }
  else
  {
    ShowWindow(*((HWND *)this + 36), 5);
  }
  return 0LL;
}
