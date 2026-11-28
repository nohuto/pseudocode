/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180129940 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x180129C60 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x180129CD0 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180427940 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x180428504 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18004D518 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18007FC04 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180128B04 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180128E5C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18012A3FC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18012A504 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x180427554 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x180428048 (-Sort@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRES.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180428074 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18042823C (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x180428424 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180428784 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180451038 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18048F134 (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  INT_PTR v1; // r15
  int Element; // r14d
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *v6; // rcx
  bool v7; // zf
  char v8; // di
  char v9; // si
  char v10; // al
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // edi
  int v14; // edi
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  char v19; // al
  int v20; // r14d
  struct CControlPanelTaskEnum *v21; // r12
  __int64 v22; // rcx
  struct _DPA *v23; // rcx
  INT_PTR v24; // rdx
  char *Ptr; // rsi
  char v26; // r13
  struct DirectUI::Element *v27; // rdx
  DirectUI::Element *v28; // rcx
  DirectUI::Element *v29; // rcx
  int *v31; // rcx
  __int64 v32; // rcx
  int v33; // r13d
  int v34; // r14d
  int v35; // r15d
  int *v36; // rdx
  int v37; // esi
  const struct tagSIZE *Extent; // rax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // r8d
  int v46; // eax
  DirectUI::DUIXmlParser *v47; // rcx
  int v48; // eax
  struct DirectUI::Element *v49; // rdx
  unsigned __int16 v50; // ax
  INT_PTR v51; // r12
  DirectUI::Element **v52; // rsi
  DirectUI::DUIXmlParser *v53; // rcx
  int *v54; // rdx
  DirectUI::DUIXmlParser *v55; // rcx
  unsigned __int16 v56; // ax
  struct _DSA *v57; // rcx
  __int64 v58; // rsi
  int *ItemPtr; // rax
  _WORD *v60; // rax
  const unsigned __int16 *v61; // rdx
  __int64 v62; // rax
  struct DirectUI::Element *v63; // r15
  unsigned __int16 v64; // ax
  DirectUI::Element *v65; // r15
  struct DirectUI::Element **v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v74; // rdx
  __int64 v75; // rcx
  unsigned __int16 v76; // ax
  DirectUI::Element *v77; // rax
  int v78; // [rsp+48h] [rbp-C0h]
  int v79; // [rsp+4Ch] [rbp-BCh]
  __int64 v80; // [rsp+50h] [rbp-B8h] BYREF
  INT_PTR v81; // [rsp+58h] [rbp-B0h]
  struct _DSA *v82; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v83; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v84; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v85; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v86; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v87; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v88; // [rsp+90h] [rbp-78h] BYREF
  struct DirectUI::Element *v89[2]; // [rsp+98h] [rbp-70h] BYREF
  struct DirectUI::Element *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v91[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v92; // [rsp+2B0h] [rbp+1A8h]
  bool v93; // [rsp+2B8h] [rbp+1B0h] BYREF
  CControlPanelCategoryModuleInner *v94; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v95; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v96[6]; // [rsp+2D0h] [rbp+1C8h]
  DirectUI::Element *v97; // [rsp+2E8h] [rbp+1E0h] BYREF
  DirectUI::Element *v98; // [rsp+2F0h] [rbp+1E8h]

  v1 = 0LL;
  v94 = this;
  v95 = 0;
  DirectUI::Element::StartDefer(this, &v95);
  if ( *((_BYTE *)this + 288) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_52;
  v6 = (DirectUI::Element *)*((_QWORD *)this + 51);
  if ( v6 )
  {
    DirectUI::Element::RemoveListener(v6, (CControlPanelCategoryModuleInner *)((char *)this + 256));
    *((_QWORD *)this + 51) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  v7 = *((_DWORD *)this + 87) == 0;
  *((_BYTE *)this + 289) = *((_QWORD *)this + 44) != 0LL;
  *((_BYTE *)this + 290) = v7;
  if ( !v7 || (v8 = 1, (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref()) )
    v8 = 0;
  v9 = *((_BYTE *)this + 290);
  *((_BYTE *)this + 291) = v8;
  if ( !v9 || *((_BYTE *)this + 289) || (v10 = 0, v8) )
    v10 = 1;
  *((_BYTE *)this + 292) = v10;
  if ( v10 )
    v11 = *((_QWORD *)this + 41);
  else
    v11 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 40) = v11;
  v87 = 0LL;
  v79 = 0;
  *(_QWORD *)v96 = 0LL;
  memset_0(&v97, 0, 0x28uLL);
  if ( !*((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 344) )
    {
      if ( *((_BYTE *)this + 288) )
      {
        v12 = *(int **)(*((_QWORD *)this + 34) + 16LL);
        if ( v12 )
          v13 = *v12;
        else
          v13 = 0;
        v14 = v13 - 1;
      }
      else
      {
        v14 = 0;
      }
      v15 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
      v89[0] = 0LL;
      v96[0] = v14 / 2;
      Element = DirectUI::DUIXmlParser::CreateElement(v15, L"HomePagePanel", Descendent, 0LL, 0LL, v89);
      if ( Element < 0 )
        goto LABEL_52;
      v16 = StrToID(L"PanelLeft");
      v97 = DirectUI::Element::FindDescendent(v89[0], v16);
      v17 = StrToID(L"PanelRight");
      v18 = DirectUI::Element::FindDescendent(v89[0], v17);
      v98 = v18;
      if ( !v97 || !v18 )
        Element = -2147467259;
      if ( Element < 0 )
        goto LABEL_52;
      CControlPanelCategoryModuleInner::_AddViewByButton(this, v89[0]);
      Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 35));
      v78 = Element;
      goto LABEL_23;
    }
    if ( v9 )
    {
      v32 = 250LL;
      if ( !v8 )
        v32 = 240LL;
      v33 = DirectUI::RelPixToPixel((DirectUI *)v32);
      v34 = DirectUI::RelPixToPixel((DirectUI *)0xA);
      v35 = DirectUI::RelPixToPixel((DirectUI *)0xD);
      if ( *((_BYTE *)this + 288) && (v36 = *(int **)(*((_QWORD *)this + 33) + 32LL)) != 0LL )
        v14 = *v36;
      else
        v14 = 0;
      v37 = 0;
      if ( v14 )
      {
        Extent = DirectUI::Element::GetExtent(Descendent, v89);
        if ( Extent )
        {
          v39 = Extent->cx - v35;
          v1 = 0LL;
          v40 = v39 - v34;
          if ( v40 > 0 )
            v37 = v40;
        }
        else
        {
          v1 = 0LL;
        }
        if ( v89[0] )
          DirectUI::Value::Release(v89[0]);
        if ( v37 )
        {
          v41 = v37;
          v37 = 5;
          v42 = 5;
          v43 = v41 / v33;
          if ( v43 < 5 )
            v42 = v43;
          if ( v42 >= 1 )
          {
            if ( v43 < 5 )
              v37 = v43;
          }
          else
          {
            v37 = 1;
          }
          v79 = v37;
        }
        else
        {
          v37 = 0;
          v14 = 0;
        }
        v44 = 0LL;
        if ( v37 > 0 )
        {
          v45 = v37 + v14 - 1;
          do
          {
            v46 = v45--;
            v96[v44++] = v46 / v37;
          }
          while ( v44 < v37 );
        }
      }
      else
      {
        v1 = 0LL;
      }
      v47 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
      v88 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(v47, L"AllItemsPanel", Descendent, 0LL, 0LL, &v88);
      if ( Element < 0 )
        goto LABEL_52;
      v48 = DirectUI::Element::AddListener(v88, (CControlPanelCategoryModuleInner *)((char *)this + 256));
      v49 = v88;
      Element = v48;
      v78 = v48;
      if ( v48 >= 0 )
        *((_QWORD *)this + 51) = v88;
      CControlPanelCategoryModuleInner::_AddViewByButton(this, v49);
      v50 = StrToID(L"AllItemsContentPanel");
      v88 = DirectUI::Element::FindDescendent(v88, v50);
      if ( v14 )
      {
        v51 = v37;
        if ( v37 > 0 )
        {
          v52 = &v97;
          while ( Element >= 0 )
          {
            v53 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
            *v52 = 0LL;
            Element = DirectUI::DUIXmlParser::CreateElement(v53, L"AllItemsColumn", 0LL, 0LL, 0LL, v52);
            v78 = Element;
            if ( Element >= 0 )
            {
              DirectUI::Element::SetWidth(*v52, v33);
              Element = DirectUI::Element::Add(v88, *v52);
              v78 = Element;
            }
            ++v1;
            ++v52;
            if ( v1 >= v51 )
              goto LABEL_110;
          }
          goto LABEL_52;
        }
LABEL_110:
        v1 = 0LL;
      }
      goto LABEL_23;
    }
    if ( *((_BYTE *)this + 288) )
    {
      v54 = *(int **)(*((_QWORD *)this + 33) + 8LL * *((int *)this + 87) + 32);
      if ( v54 )
      {
        v14 = *v54;
        goto LABEL_115;
      }
    }
LABEL_114:
    v14 = 0;
    goto LABEL_115;
  }
  if ( !*((_BYTE *)this + 288) )
    goto LABEL_114;
  v31 = *(int **)(*((_QWORD *)this + 33) + 16LL);
  if ( !v31 )
    goto LABEL_114;
  v14 = *v31;
LABEL_115:
  v55 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  v87 = 0LL;
  v78 = DirectUI::DUIXmlParser::CreateElement(v55, L"AppletPanel", Descendent, 0LL, 0LL, &v87);
  Element = v78;
  if ( v78 < 0 )
    goto LABEL_52;
  v56 = StrToID(L"AppletContentPanel");
  v87 = DirectUI::Element::FindDescendent(v87, v56);
LABEL_23:
  if ( Element < 0 )
    goto LABEL_52;
  v19 = *((_BYTE *)this + 289);
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v89[0] = 0LL;
  if ( v19 && v14 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v82);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v85);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v86);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v89);
  }
  else if ( *((_BYTE *)this + 290) && !v19 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      v57 = (struct _DSA *)*((_QWORD *)this + 53);
      if ( v57 )
        g_pfn_DSA_DeleteAllItems(v57);
    }
    else
    {
      *((_QWORD *)this + 53) = g_pfn_DSA_Create(528, 80);
    }
    if ( v97 )
      *((_QWORD *)this + 58) = DirectUI::Element::GetParent(v97);
  }
  if ( v14 > 0 )
  {
    v81 = 0LL;
    v20 = 0;
    v21 = 0LL;
    while ( !*((_BYTE *)this + 289) )
    {
      if ( *((_BYTE *)this + 344) )
      {
        v22 = *((_QWORD *)this + 34);
LABEL_31:
        v23 = *(struct _DPA **)(v22 + 16);
        v24 = v1;
LABEL_32:
        Ptr = (char *)g_pfn_DPA_GetPtr(v23, v24);
        goto LABEL_33;
      }
      v58 = *((_QWORD *)this + 33);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v58 + 8LL * *((int *)this + 87) + 32), v20);
      if ( ItemPtr )
      {
        v24 = *ItemPtr;
        v23 = *(struct _DPA **)(v58 + 16);
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v93 = 0;
      v26 = 0;
      LODWORD(v80) = 0;
      v88 = 0LL;
      if ( *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 417) && (v60 = (_WORD *)*((_QWORD *)this + 44), *v60 == 42) && !v60[1] )
        {
          v93 = 1;
        }
        else
        {
          v61 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( !v61 )
            v61 = (const unsigned __int16 *)*((_QWORD *)this + 44);
          if ( CControlPanelAppletList::AppletMatchesQuery(
                 (struct CControlPanelItem *)Ptr,
                 v61,
                 *((struct ICondition **)this + 46),
                 &v93) )
          {
            if ( !v93 )
              v26 = 1;
          }
          else
          {
            v62 = *((_QWORD *)this + 45);
            v21 = 0LL;
            if ( !v62 )
              v62 = *((_QWORD *)this + 44);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 Ptr + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v62,
                                 &v80,
                                 &v88) )
              goto LABEL_46;
            v21 = v88;
          }
        }
      }
      v88 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  (struct CControlPanelItem *)Ptr,
                  v21,
                  (enum TASKMATCH *)&v80,
                  (struct _ITEMIDLIST_RELATIVE ***)&v88) < 0 )
      {
        v29 = v88;
        goto LABEL_41;
      }
      if ( !*((_BYTE *)this + 344) || *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 290) )
        {
          if ( *((_BYTE *)this + 289) )
          {
LABEL_150:
            v65 = v88;
            pitem = v88;
            if ( (int)StringCchCopyW((char *)v91, 260LL, Ptr + 520) < 0 )
            {
              DirectUI::Element::Destroy(v65, 1);
            }
            else
            {
              if ( v93 )
              {
                v66 = &v82;
              }
              else if ( (v80 & 8) != 0 )
              {
                v66 = &v83;
              }
              else if ( (v80 & 4) != 0 )
              {
                v66 = &v84;
              }
              else if ( (v80 & 2) != 0 )
              {
                v66 = &v85;
              }
              else if ( v26 )
              {
                v66 = &v86;
              }
              else
              {
                v66 = v89;
              }
              CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v66, &pitem);
            }
          }
          else
          {
            v63 = v88;
            DirectUI::Element::Add(*(&v97 + v20 % v79), v88);
            if ( *((_QWORD *)this + 53) && (int)StringCchCopyW((char *)&pitem, 260LL, Ptr) >= 0 )
            {
              *((_BYTE *)v63 + 344) = 1;
              v64 = StrToID(L"name");
              v92 = DirectUI::Element::FindDescendent(v63, v64);
              *((_BYTE *)v92 + 344) = 1;
              DSA_InsertItem(*((HDSA *)this + 53), 0x7FFFFFFF, &pitem);
            }
          }
          v1 = v81;
          goto LABEL_40;
        }
        if ( *((_BYTE *)this + 289) )
          goto LABEL_150;
        v27 = v88;
        v28 = v87;
      }
      else
      {
        v27 = v88;
        v28 = v97;
        if ( v20 >= v96[0] )
          v28 = v98;
      }
      DirectUI::Element::Add(v28, v27);
LABEL_40:
      v29 = 0LL;
LABEL_41:
      if ( v29 )
        DirectUI::Element::Destroy(v29, 1);
      if ( v21 )
        CControlPanelTaskEnum::Destroy(v21);
      v21 = 0LL;
LABEL_46:
      ++v1;
      ++v20;
      v81 = v1;
      if ( v20 >= v14 )
      {
        Element = v78;
        goto LABEL_48;
      }
    }
    v22 = *((_QWORD *)this + 33);
    goto LABEL_31;
  }
LABEL_48:
  if ( *((_BYTE *)this + 289) && v14 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v82);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v85);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(&v86);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(v89);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v67, &v82, v87);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v68, &v83, v87);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v69, &v84, v87);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v70, &v85, v87);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v71, &v86, v87);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v72, v89, v87);
    CDSA_Base<_tagpropertykey>::Destroy(&v82);
    CDSA_Base<_tagpropertykey>::Destroy(&v83);
    CDSA_Base<_tagpropertykey>::Destroy(&v84);
    CDSA_Base<_tagpropertykey>::Destroy(&v85);
    CDSA_Base<_tagpropertykey>::Destroy(&v86);
    CDSA_Base<_tagpropertykey>::Destroy(v89);
  }
  if ( *((_BYTE *)this + 288) )
  {
    if ( *((_BYTE *)this + 289) || !*((_BYTE *)this + 344) )
    {
      if ( v87 && !DirectUI::Element::HasChildren(v87) || v97 && !DirectUI::Element::HasChildren(v97) )
      {
        if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
          Parent = v87;
        else
          Parent = DirectUI::Element::GetParent(v97);
        v7 = *((_BYTE *)this + 289) == 0;
        v74 = L"NoResultsPanel";
        v89[0] = 0LL;
        if ( v7 )
          v74 = L"NoAppletsPanel";
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 38),
                    v74,
                    Parent,
                    0LL,
                    0LL,
                    v89);
        if ( !*((_BYTE *)this + 289) )
          goto LABEL_52;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          TemplateEventDescriptor(v75, &Shell32_ControlPanel_Search_NoResults);
      }
      if ( *((_BYTE *)this + 289) )
        CControlPanelCategoryModuleInner::_AddHelpLink(this, v87);
    }
LABEL_52:
    if ( *((_BYTE *)this + 288) )
      ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  }
  if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 416) && !*((_BYTE *)this + 344) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 416) = 0;
    }
  }
  else
  {
    v76 = StrToID(L"AllItemsContentPanel");
    v77 = DirectUI::Element::FindDescendent(this, v76);
    if ( v77 && !DirectUI::Element::GetKeyWithin(v77) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v94);
  return (unsigned int)Element;
}
