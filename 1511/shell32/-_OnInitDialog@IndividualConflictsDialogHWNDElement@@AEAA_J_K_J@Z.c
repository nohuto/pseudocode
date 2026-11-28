/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x180478518
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18047A260 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180010688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800CB670 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18035A608 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18035A670 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18035A70C (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180477AAC (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18047991C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x180562430 (ResourceStringCoAllocFormatMessage.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  unsigned int v2; // r15d
  unsigned int v3; // edi
  unsigned int v4; // r12d
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // r14d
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
  DirectUI::Element *v21; // rdi
  __int64 v22; // rcx
  unsigned int v23; // ebx
  unsigned __int16 v24; // r8
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rdi
  __int64 v27; // rax
  struct DirectUI::Value *v28; // rbx
  const struct DirectUI::PropertyInfo *v29; // rax
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rdi
  __int64 v32; // r9
  bool v33; // bl
  void *v35; // [rsp+20h] [rbp-39h]
  LPVOID v36; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v37[3]; // [rsp+38h] [rbp-21h]
  __int64 v38; // [rsp+44h] [rbp-15h]
  __int64 v39; // [rsp+4Ch] [rbp-Dh]
  int v40; // [rsp+54h] [rbp-5h]
  int v41; // [rsp+58h] [rbp-1h]
  struct DirectUI::Element *v42; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh] BYREF
  LPVOID v44; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v45; // [rsp+78h] [rbp+1Fh] BYREF
  DirectUI::Value *v46; // [rsp+80h] [rbp+27h] BYREF

  v2 = 1;
  if ( (int)DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 36), 1, 0, 0LL, &v45) < 0 )
    goto LABEL_24;
  v3 = *((_DWORD *)this + 158);
  pv = 0LL;
  v4 = v3 - *((_DWORD *)this + 164);
  *(_DWORD *)(*((_QWORD *)this + 59) + 84LL) = v4;
  CoTaskMemFree(pv);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
    SetWindowTextW(*((HWND *)this + 36), (LPCWSTR)pv);
  v42 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v42);
  if ( v6 >= 0 )
  {
    v7 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v42);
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
    v37[1] = 33190;
    v21 = DirectUI::Element::FindDescendent(this, v20);
    v37[0] = -1;
    v38 = -1LL;
    v37[2] = 33210;
    v39 = -1LL;
    v22 = *((int *)this + 128);
    v36 = 0LL;
    v41 = 33210;
    v40 = 33211;
    v23 = v37[v22];
    CoTaskMemFree(0LL);
    v6 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v23,
           v24,
           (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800CB820,
           v35,
           &v36);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)v36);
      if ( v6 >= 0 )
      {
        v44 = 0LL;
        CoTaskMemFree(0LL);
        v6 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v4 != 1), &v44, v4);
        if ( v6 >= 0 )
        {
          v25 = StrToID(L"eltSkipCheckboxLabel");
          v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 47), v25);
          v6 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v44);
          if ( v6 >= 0 )
          {
            if ( *((_DWORD *)this + 158) == *((_DWORD *)this + 164) )
              DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 47), 0);
            v27 = *(_QWORD *)v26;
            v46 = 0LL;
            if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(v27 + 24))(v26, &v46) )
            {
              v28 = v46;
              v29 = DirectUI::Element::AccNameProp();
              DirectUI::Element::SetValue(*((DirectUI::Element **)this + 47), v29, 1, v28);
            }
            v6 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
            CValuePtr::Release(&v46);
          }
        }
        CoTaskMemFree(v44);
      }
    }
    CoTaskMemFree(v36);
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 35), 1);
      v30 = StrToID(L"Cancel");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v31 + 168LL))(v31);
    }
  }
  DirectUI::Element::EndDefer(this, v45);
  CoTaskMemFree(pv);
  if ( v6 < 0
    || ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
               L"SkipSameDateAndSize",
               v32,
               &pv) < 0
     || !(_DWORD)pv
      ? (v2 = 0, v33 = 0)
      : (v33 = 1),
        DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 47), v33),
        *(_DWORD *)(*((_QWORD *)this + 59) + 80LL) = v33,
        (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v2) < 0) )
  {
LABEL_24:
    EndDialog(*((HWND *)this + 36), 3LL);
  }
  else
  {
    ShowWindow(*((HWND *)this + 36), 5);
  }
  return 0LL;
}
