/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E7D60
 * Callers:
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x1800E8400 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E8470 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E8848 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039BFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18039CB18 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800879B8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_DeleteAllItems @ 0x1800BC960 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x1800BC9E0 (DSA_Sort.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800E2F00 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800E755C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800E760C (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E7954 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800E91D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18039BC00 (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18039C6B4 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18039C878 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x18039CA48 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18039CD90 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803C2C30 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x18040359C (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v1; // r14
  int v3; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  int v6; // ecx
  char v7; // bl
  char v8; // di
  char v9; // al
  __int64 v10; // rax
  int v11; // edx
  int *v12; // rcx
  int v13; // ebx
  int v14; // ebx
  DirectUI::DUIXmlParser *v15; // rcx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  struct CControlPanelLink *v19; // rcx
  char v20; // al
  struct _DSA *v21; // rbx
  struct _DSA *v22; // rdi
  struct _DSA *v23; // rsi
  struct _DSA *v24; // r15
  struct _DSA *v25; // r12
  int v26; // eax
  int v27; // r14d
  INT_PTR v28; // r15
  int v29; // r12d
  CControlPanelTaskEnum *v30; // rcx
  INT_PTR v31; // rdx
  struct DirectUI::Element *Ptr; // rcx
  struct CControlPanelLink *v33; // rdx
  DirectUI::Element *v34; // rcx
  int *v36; // rcx
  int v37; // ebx
  __int64 v38; // rcx
  int v39; // r12d
  int v40; // edx
  int v41; // r14d
  int v42; // edx
  int v43; // r15d
  int *v44; // rdx
  int v45; // ebx
  int v46; // edi
  const struct tagSIZE *Extent; // rax
  int v48; // eax
  int v49; // r15d
  int v50; // ecx
  __int64 v51; // rcx
  int v52; // r8d
  int v53; // eax
  DirectUI::DUIXmlParser *v54; // rcx
  int v55; // eax
  struct DirectUI::Element *v56; // rdx
  unsigned __int16 v57; // ax
  __int64 v58; // rsi
  DirectUI::Element **v59; // rbx
  DirectUI::DUIXmlParser *v60; // rcx
  int *v61; // rdx
  DirectUI::DUIXmlParser *v62; // rcx
  unsigned __int16 v63; // ax
  struct _DSA *v64; // rcx
  __int64 v65; // rcx
  int *ItemPtr; // rax
  _WORD *v67; // rax
  const unsigned __int16 *v68; // rdx
  __int64 v69; // rax
  unsigned __int16 v70; // ax
  struct DirectUI::Element **v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  struct DirectUI::Element *Parent; // rax
  bool v78; // zf
  const unsigned __int16 *v79; // rdx
  __int64 v80; // rcx
  unsigned __int16 v81; // ax
  DirectUI::Element *v82; // rax
  int v83; // [rsp+48h] [rbp-C0h]
  char v84; // [rsp+4Ch] [rbp-BCh]
  int Element; // [rsp+50h] [rbp-B8h]
  int v86; // [rsp+54h] [rbp-B4h] BYREF
  struct CControlPanelLink *v87; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v88; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v89; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v90; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v91; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v92; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v93; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v94; // [rsp+90h] [rbp-78h] BYREF
  struct DirectUI::Element *v95; // [rsp+98h] [rbp-70h] BYREF
  CControlPanelTaskEnum *v96; // [rsp+A0h] [rbp-68h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v98[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v99; // [rsp+2B0h] [rbp+1A8h]
  bool v100; // [rsp+2B8h] [rbp+1B0h] BYREF
  CControlPanelCategoryModuleInner *v101; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v102; // [rsp+2C8h] [rbp+1C0h] BYREF
  int v103[6]; // [rsp+2D0h] [rbp+1C8h]
  DirectUI::Element *v104; // [rsp+2E8h] [rbp+1E0h] BYREF
  DirectUI::Element *v105; // [rsp+2F0h] [rbp+1E8h]

  v1 = 0LL;
  v101 = this;
  v102 = 0;
  DirectUI::Element::StartDefer(this, &v102);
  if ( *((_BYTE *)this + 288) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
  v3 = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_52;
  if ( *((_QWORD *)this + 51) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 51),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 51) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  v6 = *((_DWORD *)this + 87);
  *((_BYTE *)this + 289) = *((_QWORD *)this + 44) != 0LL;
  *((_BYTE *)this + 290) = v6 == 0;
  if ( v6 || (v7 = 1, (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref()) )
    v7 = 0;
  v8 = *((_BYTE *)this + 290);
  *((_BYTE *)this + 291) = v7;
  if ( !v8 || *((_BYTE *)this + 289) || (v9 = 0, v7) )
    v9 = 1;
  *((_BYTE *)this + 292) = v9;
  if ( v9 )
    v10 = *((_QWORD *)this + 41);
  else
    v10 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 40) = v10;
  v93 = 0LL;
  v86 = 0;
  *(_QWORD *)v103 = 0LL;
  memset_0(&v104, 0, 0x28uLL);
  if ( *((_BYTE *)this + 289) )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v36 = *(int **)(*((_QWORD *)this + 33) + 16LL);
      if ( v36 )
      {
        v37 = *v36;
LABEL_115:
        v83 = v37;
LABEL_117:
        v62 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
        v93 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v62, L"AppletPanel", Descendent, 0LL, 0LL, &v93);
        v3 = Element;
        if ( Element < 0 )
          goto LABEL_52;
        v63 = StrToID(L"AppletContentPanel");
        v93 = DirectUI::Element::FindDescendent(v93, v63);
        goto LABEL_23;
      }
    }
LABEL_116:
    v83 = 0;
    goto LABEL_117;
  }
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
    v83 = v14;
    v95 = 0LL;
    v103[0] = v14 / 2;
    v3 = DirectUI::DUIXmlParser::CreateElement(v15, L"HomePagePanel", Descendent, 0LL, 0LL, &v95);
    if ( v3 < 0 )
      goto LABEL_52;
    v16 = StrToID(L"PanelLeft");
    v104 = DirectUI::Element::FindDescendent(v95, v16);
    v17 = StrToID(L"PanelRight");
    v18 = DirectUI::Element::FindDescendent(v95, v17);
    v105 = v18;
    if ( !v104 || !v18 )
      v3 = -2147467259;
    if ( v3 < 0 )
      goto LABEL_52;
    CControlPanelCategoryModuleInner::_AddViewByButton(this, v95);
    v3 = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 35));
    Element = v3;
    goto LABEL_23;
  }
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 288) )
    {
      v61 = *(int **)(*((_QWORD *)this + 33) + 8LL * *((int *)this + 87) + 32);
      if ( v61 )
      {
        v37 = *v61;
        goto LABEL_115;
      }
    }
    goto LABEL_116;
  }
  v38 = 250LL;
  if ( !v7 )
    v38 = 240LL;
  v39 = DirectUI::RelPixToPixel((DirectUI *)v38, v11);
  v41 = DirectUI::RelPixToPixel((DirectUI *)0xA, v40);
  v43 = DirectUI::RelPixToPixel((DirectUI *)0xD, v42);
  if ( *((_BYTE *)this + 288) && (v44 = *(int **)(*((_QWORD *)this + 33) + 32LL)) != 0LL )
    v45 = *v44;
  else
    v45 = 0;
  v83 = v45;
  if ( v45 )
  {
    v46 = 0;
    Extent = DirectUI::Element::GetExtent(Descendent, &v96);
    if ( Extent )
    {
      v48 = Extent->cx - v43 - v41;
      v1 = 0LL;
      if ( v48 > 0 )
        v46 = v48;
    }
    else
    {
      v1 = 0LL;
    }
    if ( v96 )
      DirectUI::Value::Release(v96);
    if ( v46 )
    {
      v49 = 5;
      v50 = 5;
      if ( v46 / v39 < 5 )
        v50 = v46 / v39;
      if ( v50 >= 1 )
      {
        if ( v46 / v39 < 5 )
          v49 = v46 / v39;
      }
      else
      {
        v49 = 1;
      }
      v86 = v49;
    }
    else
    {
      v49 = v86;
      v45 = 0;
      v83 = 0;
    }
    v51 = 0LL;
    if ( v49 > 0 )
    {
      v52 = v49 + v45 - 1;
      do
      {
        v53 = v52--;
        v103[v51++] = v53 / v49;
      }
      while ( v51 < v49 );
    }
  }
  else
  {
    v49 = v86;
    v1 = 0LL;
  }
  v54 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  v94 = 0LL;
  v3 = DirectUI::DUIXmlParser::CreateElement(v54, L"AllItemsPanel", Descendent, 0LL, 0LL, &v94);
  if ( v3 < 0 )
    goto LABEL_52;
  v55 = DirectUI::Element::AddListener(
          v94,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 256) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v56 = v94;
  v3 = v55;
  Element = v55;
  if ( v55 >= 0 )
    *((_QWORD *)this + 51) = v94;
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v56);
  v57 = StrToID(L"AllItemsContentPanel");
  v94 = DirectUI::Element::FindDescendent(v94, v57);
  if ( v45 )
  {
    v58 = 0LL;
    if ( v49 > 0 )
    {
      v59 = &v104;
      while ( v3 >= 0 )
      {
        v60 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
        *v59 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v60, L"AllItemsColumn", 0LL, 0LL, 0LL, v59);
        v3 = Element;
        if ( Element >= 0 )
        {
          DirectUI::Element::SetWidth(*v59, v39);
          v3 = DirectUI::Element::Add(v94, *v59);
          Element = v3;
        }
        ++v58;
        ++v59;
        if ( v58 >= v49 )
          goto LABEL_111;
      }
      goto LABEL_52;
    }
LABEL_111:
    v1 = 0LL;
  }
LABEL_23:
  if ( v3 < 0 )
    goto LABEL_52;
  v20 = *((_BYTE *)this + 289);
  v95 = 0LL;
  v21 = 0LL;
  v92 = 0LL;
  v22 = 0LL;
  v88 = 0LL;
  v23 = 0LL;
  v89 = 0LL;
  v24 = 0LL;
  v90 = 0LL;
  v25 = 0LL;
  v91 = 0LL;
  if ( v20 && v83 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v92);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v95);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v88);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v89);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v90);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v91);
    v21 = v92;
    v22 = v95;
    v23 = v88;
    v1 = v89;
    v24 = v90;
    v25 = v91;
  }
  else if ( *((_BYTE *)this + 290) && !v20 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      v64 = (struct _DSA *)*((_QWORD *)this + 53);
      if ( v64 )
        g_pfn_DSA_DeleteAllItems(v64);
    }
    else
    {
      *((_QWORD *)this + 53) = g_pfn_DSA_Create(528, 80);
    }
    v19 = v104;
    if ( v104 )
      *((_QWORD *)this + 58) = DirectUI::Element::GetParent(v104);
  }
  v26 = v83;
  if ( v83 > 0 )
  {
    v27 = v86;
    v28 = 0LL;
    v29 = 0;
    while ( !*((_BYTE *)this + 289) )
    {
      if ( *((_BYTE *)this + 344) )
      {
        v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
LABEL_31:
        v31 = v28;
LABEL_32:
        Ptr = (struct DirectUI::Element *)g_pfn_DPA_GetPtr(*((HDPA *)v30 + 2), v31);
        goto LABEL_33;
      }
      v65 = *((int *)this + 87);
      v96 = (CControlPanelTaskEnum *)*((_QWORD *)this + 33);
      ItemPtr = (int *)g_pfn_DSA_GetItemPtr(*((HDSA *)v96 + v65 + 4), v29);
      if ( ItemPtr )
      {
        v31 = *ItemPtr;
        v30 = v96;
        goto LABEL_32;
      }
      Ptr = 0LL;
LABEL_33:
      v94 = Ptr;
      v100 = 0;
      v84 = 0;
      v86 = 0;
      v96 = 0LL;
      if ( *((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 417) && (v67 = (_WORD *)*((_QWORD *)this + 44), *v67 == 42) && !v67[1] )
        {
          v100 = 1;
        }
        else
        {
          v68 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( !v68 )
            v68 = (const unsigned __int16 *)*((_QWORD *)this + 44);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v68, *((struct ICondition **)this + 46), &v100) )
          {
            if ( !v100 )
              v84 = 1;
          }
          else
          {
            v69 = *((_QWORD *)this + 45);
            if ( !v69 )
              v69 = *((_QWORD *)this + 44);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)v94 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v69,
                                 &v86,
                                 &v96) )
              goto LABEL_45;
          }
        }
      }
      v87 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  v94,
                  (struct _DSA **)v96,
                  (enum TASKMATCH *)&v86,
                  (struct _ITEMIDLIST_RELATIVE ***)&v87) < 0 )
      {
        v19 = v87;
        goto LABEL_41;
      }
      if ( *((_BYTE *)this + 344) && !*((_BYTE *)this + 289) )
      {
        v33 = v87;
        if ( v29 >= v103[0] )
          v34 = v105;
        else
          v34 = v104;
LABEL_39:
        DirectUI::Element::Add(v34, v33);
        goto LABEL_40;
      }
      if ( !*((_BYTE *)this + 290) )
      {
        if ( *((_BYTE *)this + 289) )
        {
LABEL_152:
          pitem = v87;
          if ( (int)StringCchCopyW((char *)v98, 260LL, (char *)v94 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v87, 1);
          }
          else
          {
            if ( v100 )
            {
              v71 = &v92;
            }
            else if ( (v86 & 8) != 0 )
            {
              v71 = &v95;
            }
            else if ( (v86 & 4) != 0 )
            {
              v71 = &v88;
            }
            else if ( (v86 & 2) != 0 )
            {
              v71 = &v89;
            }
            else
            {
              v71 = &v90;
              if ( !v84 )
                v71 = &v91;
            }
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v71, &pitem);
          }
          goto LABEL_40;
        }
        v33 = v87;
        v34 = v93;
        goto LABEL_39;
      }
      if ( *((_BYTE *)this + 289) )
        goto LABEL_152;
      DirectUI::Element::Add(*(&v104 + v29 % v27), v87);
      if ( *((_QWORD *)this + 53) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v94) >= 0 )
      {
        *((_BYTE *)v87 + 344) = 1;
        v70 = StrToID(L"name");
        v99 = DirectUI::Element::FindDescendent(v87, v70);
        *((_BYTE *)v99 + 344) = 1;
        DSA_InsertItem(*((HDSA *)this + 53), 0x7FFFFFFF, &pitem);
      }
LABEL_40:
      v19 = 0LL;
LABEL_41:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      if ( v96 )
        CControlPanelTaskEnum::`scalar deleting destructor'((struct _DSA **)v96);
LABEL_45:
      v26 = v83;
      ++v29;
      ++v28;
      if ( v29 >= v83 )
      {
        v23 = v88;
        v1 = v89;
        v24 = v90;
        v25 = v91;
        goto LABEL_47;
      }
    }
    v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 33);
    goto LABEL_31;
  }
LABEL_47:
  if ( *((_BYTE *)this + 289) && v26 )
  {
    if ( v21 )
      g_pfn_DSA_Sort(v21, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v22 )
      g_pfn_DSA_Sort(v22, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v23 )
      g_pfn_DSA_Sort(v23, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v1 )
      g_pfn_DSA_Sort(v1, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v24 )
      g_pfn_DSA_Sort(v24, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v25 )
      g_pfn_DSA_Sort(v25, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v19, &v92, v93);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v72, &v95, v93);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v73, &v88, v93);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v74, &v89, v93);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v75, &v90, v93);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v76, &v91, v93);
    CDSA_Base<int>::Destroy(&v92);
    CDSA_Base<int>::Destroy(&v95);
    CDSA_Base<int>::Destroy(&v88);
    CDSA_Base<int>::Destroy(&v89);
    CDSA_Base<int>::Destroy(&v90);
    CDSA_Base<int>::Destroy(&v91);
  }
  if ( !*((_BYTE *)this + 288) || !*((_BYTE *)this + 289) && *((_BYTE *)this + 344) )
  {
    v3 = Element;
    goto LABEL_52;
  }
  if ( (!v93 || DirectUI::Element::HasChildren(v93)) && (!v104 || DirectUI::Element::HasChildren(v104)) )
  {
    v3 = Element;
LABEL_194:
    if ( *((_BYTE *)this + 289) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v93);
    goto LABEL_52;
  }
  if ( !*((_BYTE *)this + 290) || *((_BYTE *)this + 289) )
    Parent = v93;
  else
    Parent = DirectUI::Element::GetParent(v104);
  v78 = *((_BYTE *)this + 289) == 0;
  v79 = L"NoResultsPanel";
  v96 = 0LL;
  if ( v78 )
    v79 = L"NoAppletsPanel";
  v3 = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 38), v79, Parent, 0LL, 0LL, &v96);
  if ( *((_BYTE *)this + 289) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v80, (__int64)&Shell32_ControlPanel_Search_NoResults);
    goto LABEL_194;
  }
LABEL_52:
  if ( *((_BYTE *)this + 288) )
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 33) + 24LL));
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
    v81 = StrToID(L"AllItemsContentPanel");
    v82 = DirectUI::Element::FindDescendent(this, v81);
    if ( v82 && !DirectUI::Element::GetKeyWithin(v82) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v101);
  return (unsigned int)v3;
}
