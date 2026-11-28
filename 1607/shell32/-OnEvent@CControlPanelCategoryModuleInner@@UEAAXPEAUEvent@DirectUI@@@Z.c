/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18007E064 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x18007E0A4 (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18013E9F0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031EC88 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18031EF4C (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180358AC0 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x180358B78 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803A9C34 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x180427150 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804282CC (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180428474 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x180428504 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x1804286E4 (-_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180428784 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804287F0 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x1804288F4 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804F1584 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804F1604 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        DirectUI::Element **a2)
{
  unsigned int v2; // r15d
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  struct DirectUI::Element *v7; // rcx
  bool IsRTL; // al
  unsigned int v9; // ecx
  struct DirectUI::IClassInfo *v10; // rbx
  DirectUI::Element *v11; // rbx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  CControlPanelCategoryModuleInner *v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  CControlPanelCategoryModuleInner *v20; // rcx
  LPITEMIDLIST v21; // rax
  UINT DoubleClickTime; // eax
  unsigned int v23; // eax
  UINT v24; // eax
  unsigned int v25; // r8d
  int v26; // eax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::IClassInfo *v28; // rbx
  DirectUI::Element *v29; // rbx
  __int64 v30; // r9
  DirectUI::DUIXmlParser **v31; // rbx
  enum DEVICE_SCALE_FACTOR v32; // r8d
  DirectUI::DUIXmlParser **v33; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-59h] BYREF
  BYTE pbData[16]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v36; // [rsp+50h] [rbp-39h]
  __int128 v37; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v38[2]; // [rsp+70h] [rbp-19h]
  bool v39[16]; // [rsp+80h] [rbp-9h]
  __int128 v40; // [rsp+90h] [rbp+7h]
  BYTE pbHash[8]; // [rsp+A0h] [rbp+17h] BYREF
  unsigned int v42; // [rsp+A8h] [rbp+1Fh]
  int v43; // [rsp+ACh] [rbp+23h]

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pv[0] = (LPVOID)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole(*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin(this) )
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_59;
      }
      ID = DirectUI::Element::GetID(*a2);
      v6 = StrToID(L"ActionButton");
      v7 = *a2;
      if ( ID == v6 )
      {
        if ( (int)DUI_GetElementScreenBounds(v7, (LPPOINT)pbHash) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v9 = *(_DWORD *)pbHash;
          HIDWORD(pv[0]) = v43;
          if ( IsRTL )
            v9 = v42;
          LODWORD(pv[0]) = v9;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)pv);
        }
        goto LABEL_59;
      }
      if ( !v7 )
        goto LABEL_73;
      v10 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != v10 )
        goto LABEL_73;
      v11 = *a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *((_BYTE *)this + 392) )
        goto LABEL_73;
      *((_BYTE *)a2 + 16) = 1;
      v12 = *((_DWORD *)v11 + 52);
      *(_DWORD *)pbHash = 0;
      v13 = (unsigned int)(v12 - 1);
      if ( (_DWORD)v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = (CControlPanelCategoryModuleInner *)(unsigned int)(v14 - 1);
          if ( (_DWORD)v15 )
          {
            if ( (_DWORD)v15 == 1 )
              CControlPanelCategoryModuleInner::_SearchHelp(v15, *((const unsigned __int16 **)v11 + 41));
            else
              *((_BYTE *)a2 + 16) = 0;
            goto LABEL_73;
          }
          v16 = *(_OWORD *)((char *)v11 + 248);
          v17 = *(_OWORD *)((char *)v11 + 280);
          *(_OWORD *)pbData = *(_OWORD *)((char *)v11 + 232);
          v18 = *(_OWORD *)((char *)v11 + 264);
          v36 = v16;
          v37 = v18;
          *(_OWORD *)v38 = v17;
          v19 = *(_OWORD *)((char *)v11 + 312);
          *(_OWORD *)v39 = *(_OWORD *)((char *)v11 + 296);
          v40 = v19;
          if ( !(_QWORD)v17 || !*(_WORD *)v17 )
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
            v38[0],
            v39[0],
            (const struct _ITEMID_CHILD *)pv[0],
            0);
          CoTaskMemFree(pv[0]);
          HashData(pbData, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(v11);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v20,
                 *((const struct _ITEMIDLIST_ABSOLUTE **)v11 + 27)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v11 + 27));
          }
          else
          {
            v21 = ILClone(*((LPCITEMIDLIST *)v11 + 27));
            *((_QWORD *)this + 50) = v21;
            if ( v21
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 48), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 392) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v11 + 27));
              CoTaskMemFree(*((LPVOID *)this + 50));
              *((_QWORD *)this + 50) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*((const struct _ITEMIDLIST_ABSOLUTE **)v11 + 28));
          v2 = 0;
          CPL_GetHashedAppletId(*((const ITEMIDLIST **)v11 + 27), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          TemplateEventDescriptor(v13, &PerfTrack_ControlPanel_CategoryNavigation_Start);
        CControlPanelCategoryModuleInner::_Navigate(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v11 + 27));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)v11 + 27), (enum tagCPCAT *)pv) >= 0 )
        {
          v23 = *(_DWORD *)pbHash;
          if ( LODWORD(pv[0]) != -1 )
            v23 = (unsigned int)pv[0];
          *(_DWORD *)pbHash = v23;
        }
        v24 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 48), 0x100uLL, v24, 0LL) )
          *((_BYTE *)this + 392) = 1;
      }
      if ( *((_BYTE *)this + 289) )
      {
        v25 = 103;
      }
      else if ( *((_BYTE *)this + 344) )
      {
        v25 = 101;
      }
      else
      {
        v25 = 100;
        if ( !*((_BYTE *)this + 290) )
          v25 = *((_DWORD *)this + 87);
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v25);
    }
    else
    {
      pv[0] = (LPVOID)DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
      {
        v26 = *((_DWORD *)a2 + 10);
        LODWORD(pv[0]) = *((_DWORD *)a2 + 9);
        HIDWORD(pv[0]) = v26;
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
            v28 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) == v28 )
            {
              v29 = *a2;
              if ( *((_DWORD *)*a2 + 52) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *((const struct _ITEMIDLIST_ABSOLUTE **)v29 + 27),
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
    v31 = (DirectUI::DUIXmlParser **)((char *)this + 304);
    if ( *((_QWORD *)this + 38) )
    {
      DirectUI::DUIXmlParser::Destroy(*v31);
      *v31 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                g_hinst,
                0x18u,
                (enum DEVICE_SCALE_FACTOR)1,
                v30,
                (struct DirectUI::DUIXmlParser **)this + 38) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v31, this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v33 = (DirectUI::DUIXmlParser **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v33);
      *v33 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                g_hinst,
                0x3Cu,
                v32,
                (struct DirectUI::DUIXmlParser **)this + 39,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 26)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v33, this);
  }
  else if ( !*((_DWORD *)a2 + 5) && (DirectUI::Element *)AddElementsUID == a2[1] )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_73:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
