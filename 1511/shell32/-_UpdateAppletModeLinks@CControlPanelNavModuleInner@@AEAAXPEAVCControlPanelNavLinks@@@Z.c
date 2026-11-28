/*
 * XREFs of ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180040520 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180040D80 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180005C38 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180005C7C (-CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180005DF8 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180005ED8 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180040B6C (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DC4C0 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CControlPanelNavModuleInner::_UpdateAppletModeLinks(
        DirectUI::Element **this,
        struct CControlPanelNavLinks *a2)
{
  struct CControlPanelNavLinks *v2; // rsi
  int *v4; // rax
  int v5; // ebx
  int v6; // edi
  int v7; // r13d
  char *Ptr; // rax
  char *v9; // rsi
  struct CControlPanelNavLinkCommand *v10; // r14
  struct IOpenControlPanel *v11; // rdx
  DirectUI::DUIXmlParser *v12; // rcx
  unsigned __int16 v13; // ax
  CControlPanelLink *Descendent; // rax
  CControlPanelLink *v15; // rdi
  const unsigned __int16 *v16; // rdx
  char v17; // bl
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rdi
  HICON v20; // r12
  DirectUI::Element *v21; // rcx
  __int64 v22; // rcx
  DirectUI::Element *v23; // rcx
  LPUNKNOWN v24; // rdi
  int v25; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v27; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element **v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v29 = this;
  v30 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v30);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 0);
  DirectUI::Element::DestroyAll(this[39], 1);
  DirectUI::Element::DestroyAll(this[41], 1);
  v4 = (int *)*((_QWORD *)v2 + 1);
  v5 = 0;
  pUnkOuter = 0LL;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v25 = v6;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_33;
      Ptr = (char *)DPA_GetPtr(*((HDPA *)v2 + 1), v7);
      v9 = Ptr;
      if ( !Ptr || (v5 = 0, (v10 = CControlPanelNavLinkCommand::Copy((CControlPanelNavLinkCommand *)(Ptr + 32))) == 0LL) )
      {
        v5 = -2147467259;
        goto LABEL_32;
      }
      v11 = (struct IOpenControlPanel *)pUnkOuter;
      if ( !pUnkOuter )
      {
        CoCreateInstance(
          &CLSID_OpenControlPanel,
          0LL,
          1u,
          &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
          (LPVOID *)&pUnkOuter);
        v11 = (struct IOpenControlPanel *)pUnkOuter;
      }
      if ( CControlPanelNavLinkCommand::CanInvoke(v10, v11) )
      {
        v12 = this[43];
        v27 = 0LL;
        v5 = DirectUI::DUIXmlParser::CreateElement(v12, L"NavPanelTaskLink", 0LL, 0LL, 0LL, &v27);
        if ( v5 >= 0 )
          break;
      }
LABEL_31:
      CControlPanelNavLinkCommand::`scalar deleting destructor'((LPVOID *)v10);
LABEL_32:
      v2 = a2;
      if ( ++v7 >= v6 )
        goto LABEL_33;
    }
    v13 = StrToID(L"LinkText");
    Descendent = DirectUI::Element::FindDescendent(v27, v13);
    v15 = Descendent;
    if ( !Descendent )
      goto LABEL_41;
    if ( *((_BYTE *)this + 267) )
      *((_BYTE *)v10 + 24) = 1;
    CControlPanelLink::SetNavTaskCommand(Descendent, v10);
    *((_DWORD *)v15 + 52) = 5;
    v5 = DirectUI::Element::SetContentString(v15, *((const unsigned __int16 **)v9 + 1));
    if ( v5 < 0 )
      goto LABEL_41;
    v16 = (const unsigned __int16 *)*((_QWORD *)v9 + 2);
    if ( !v16 )
      v16 = (const unsigned __int16 *)*((_QWORD *)v9 + 1);
    v5 = DirectUI::Element::SetAccDesc(v15, v16);
    if ( v5 < 0 )
      goto LABEL_41;
    v17 = v9[80];
    if ( v17 )
    {
      DirectUI::Element::SetEnabled(v15, 0);
      DirectUI::Element::SetClass(v15, L"selected_link");
      DirectUI::Element::SetAccRole(v15, 41);
    }
    v18 = StrToID(L"LinkIcon");
    v19 = DirectUI::Element::FindDescendent(v27, v18);
    v20 = CopyIcon(*((HICON *)v9 + 3));
    if ( v20 )
    {
      if ( v17 )
      {
        DirectUI::Element::SetEnabled(v19, 0);
        DirectUI::Element::SetAccRole(v19, 40);
      }
      else
      {
        CControlPanelLink::SetNavTaskCommand(v19, v10);
        *((_DWORD *)v19 + 52) = 5;
        DirectUI::Element::SetActive(v19, 1);
      }
      v5 = DUI_SetElementIcon(v19, v20, 0LL);
      if ( v5 < 0 )
        goto LABEL_41;
    }
    else
    {
      if ( !v17 )
        goto LABEL_22;
      DirectUI::Element::SetClass(v19, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v19, 1);
LABEL_22:
    if ( *(_DWORD *)v9 )
      v21 = this[41];
    else
      v21 = this[39];
    v5 = DirectUI::Element::Add(v21, v27);
    if ( v5 >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v22, &Shell32_ControlPanel_NavPane_LinkAdded, *((_QWORD *)v9 + 1));
      v23 = 0LL;
      v27 = 0LL;
      goto LABEL_28;
    }
LABEL_41:
    v23 = v27;
LABEL_28:
    if ( v23 )
      DirectUI::Element::Destroy(v23, 1);
    v6 = v25;
    goto LABEL_31;
  }
LABEL_33:
  v24 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v24 )
    ((void (__fastcall *)(LPUNKNOWN))v24->lpVtbl->Release)(v24);
  CControlPanelNavModuleInner::_EnableAppletModeLinks((CControlPanelNavModuleInner *)this, 1);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
}
