/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040BA30
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000642C (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800CFB10 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1800CFB50 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18014078C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141918 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802D329C (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803AFBBC (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1803AFC50 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4210 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x18040B498 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C3FC (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C5A0 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18040C644 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x18040C824 (-_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18040C8D0 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C950 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x18040CA60 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043211C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804F0F78 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804F1060 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        DirectUI::Element **a2)
{
  unsigned int v2; // r13d
  unsigned __int16 ID; // bx
  bool IsRTL; // al
  unsigned int v7; // ecx
  struct DirectUI::IClassInfo *v8; // rdi
  DirectUI::Element *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  CControlPanelCategoryModuleInner *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  CControlPanelCategoryModuleInner *v18; // rcx
  LPITEMIDLIST v19; // rax
  UINT DoubleClickTime; // eax
  unsigned int v21; // eax
  UINT v22; // eax
  unsigned int v23; // r8d
  int v24; // eax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::IClassInfo *v26; // rsi
  DirectUI::Element *v27; // rbx
  __int64 v28; // r9
  DirectUI::DUIXmlParser **v29; // rbx
  enum DEVICE_SCALE_FACTOR v30; // r8d
  DirectUI::DUIXmlParser **v31; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-69h] BYREF
  BYTE pbData[16]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v34; // [rsp+50h] [rbp-49h]
  __int128 v35; // [rsp+60h] [rbp-39h]
  unsigned __int16 *v36[2]; // [rsp+70h] [rbp-29h]
  bool v37[16]; // [rsp+80h] [rbp-19h]
  __int128 v38; // [rsp+90h] [rbp-9h]
  BYTE pbHash[8]; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v40; // [rsp+A8h] [rbp+Fh]
  int v41; // [rsp+ACh] [rbp+13h]

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pv[0] = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole(*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin(this) )
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_59;
      }
      ID = DirectUI::Element::GetID(*a2);
      if ( ID == (unsigned __int16)StrToID(L"ActionButton") )
      {
        if ( (int)DUI_GetElementScreenBounds(*a2, (LPPOINT)pbHash) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v7 = *(_DWORD *)pbHash;
          HIDWORD(pv[0]) = v41;
          if ( IsRTL )
            v7 = v40;
          LODWORD(pv[0]) = v7;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)pv);
        }
        goto LABEL_59;
      }
      if ( !*a2 )
        goto LABEL_73;
      v8 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) != v8 )
        goto LABEL_73;
      v9 = *a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *((_BYTE *)this + 392) )
        goto LABEL_73;
      *((_BYTE *)a2 + 16) = 1;
      v10 = *((_DWORD *)v9 + 52);
      *(_DWORD *)pbHash = 0;
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = (CControlPanelCategoryModuleInner *)(unsigned int)(v12 - 1);
          if ( (_DWORD)v13 )
          {
            if ( (_DWORD)v13 == 1 )
              CControlPanelCategoryModuleInner::_SearchHelp(v13, *((const unsigned __int16 **)v9 + 41));
            else
              *((_BYTE *)a2 + 16) = 0;
            goto LABEL_73;
          }
          v14 = *(_OWORD *)((char *)v9 + 248);
          v15 = *(_OWORD *)((char *)v9 + 280);
          *(_OWORD *)pbData = *(_OWORD *)((char *)v9 + 232);
          v16 = *(_OWORD *)((char *)v9 + 264);
          v34 = v14;
          v35 = v16;
          *(_OWORD *)v36 = v15;
          v17 = *(_OWORD *)((char *)v9 + 312);
          *(_OWORD *)v37 = *(_OWORD *)((char *)v9 + 296);
          v38 = v17;
          if ( !(_QWORD)v15 || !*(_WORD *)v15 )
            goto LABEL_73;
          pv[0] = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)pbData,
            0LL,
            (struct _ITEMID_CHILD **)pv);
          CControlPanelTasks::ExecuteTask(
            *((IUnknown **)this + 26),
            v36[0],
            v37[0],
            (const struct _ITEMID_CHILD *)pv[0]);
          CoTaskMemFree(pv[0]);
          HashData(pbData, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(v9);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v18,
                 *((const struct _ITEMIDLIST_ABSOLUTE **)v9 + 27)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v9 + 27));
          }
          else
          {
            v19 = ILClone(*((LPCITEMIDLIST *)v9 + 27));
            *((_QWORD *)this + 50) = v19;
            if ( v19
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 48), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 392) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v9 + 27));
              CoTaskMemFree(*((LPVOID *)this + 50));
              *((_QWORD *)this + 50) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*((const struct _ITEMIDLIST_ABSOLUTE **)v9 + 28));
          v2 = 0;
          CPL_GetHashedAppletId(*((const ITEMIDLIST **)v9 + 27), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_ControlPanel_CategoryNavigation_Start);
        CControlPanelCategoryModuleInner::_Navigate(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v9 + 27));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)v9 + 27), (enum tagCPCAT *)pv) >= 0 )
        {
          v21 = *(_DWORD *)pbHash;
          if ( LODWORD(pv[0]) != -1 )
            v21 = (unsigned int)pv[0];
          *(_DWORD *)pbHash = v21;
        }
        v22 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 48), 0x100uLL, v22, 0LL) )
          *((_BYTE *)this + 392) = 1;
      }
      if ( *((_BYTE *)this + 289) )
      {
        v23 = 103;
      }
      else if ( *((_BYTE *)this + 344) )
      {
        v23 = 101;
      }
      else
      {
        v23 = 100;
        if ( !*((_BYTE *)this + 290) )
          v23 = *((_DWORD *)this + 87);
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v23);
    }
    else
    {
      pv[0] = DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
      {
        v24 = *((_DWORD *)a2 + 10);
        LODWORD(pv[0]) = *((_DWORD *)a2 + 9);
        HIDWORD(pv[0]) = v24;
        if ( SLODWORD(pv[0]) <= 0 )
        {
          pv[0] = (LPVOID)0x500000005LL;
          if ( !*((_BYTE *)this + 290) || DirectUI::Element::GetAccRole(*a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent(*a2, (struct DirectUI::Value **)pbHash);
            if ( Extent )
              HIDWORD(pv[0]) = Extent->cy / 2;
            if ( *(_QWORD *)pbHash )
              DirectUI::Value::Release(*(DirectUI::Value **)pbHash);
          }
        }
        if ( *a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*a2, (const struct tagPOINT *)pv, (struct tagPOINT *)pv) >= 0 )
          {
            v26 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) == v26 )
            {
              v27 = *a2;
              if ( *((_DWORD *)*a2 + 52) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *((const struct _ITEMIDLIST_ABSOLUTE **)v27 + 27),
                  (struct tagPOINT *)pv);
LABEL_59:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pv[0] = DirectUI::HWNDElement::ThemeChange, operator==((__int64 (__fastcall **)(char *))pv, a2 + 1)) )
  {
    v29 = (DirectUI::DUIXmlParser **)((char *)this + 304);
    if ( *((_QWORD *)this + 38) )
    {
      DirectUI::DUIXmlParser::Destroy(*v29);
      *v29 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                g_hinst,
                0x18u,
                (enum DEVICE_SCALE_FACTOR)1,
                v28,
                (struct DirectUI::DUIXmlParser **)this + 38) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v29, this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v31 = (DirectUI::DUIXmlParser **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v31);
      *v31 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                g_hinst,
                0x3Cu,
                v30,
                (struct DirectUI::DUIXmlParser **)this + 39,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 26)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v31, this);
  }
  else if ( !*((_DWORD *)a2 + 5) && (DirectUI::Element *)AddElementsUID == a2[1] )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_73:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
