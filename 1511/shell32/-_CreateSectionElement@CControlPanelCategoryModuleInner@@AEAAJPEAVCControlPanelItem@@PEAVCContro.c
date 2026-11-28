/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180141280
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141918 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800DCE28 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180140E0C (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180140E74 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x180141698 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x1801428EC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180143F14 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18040CB7C (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804324A8 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct _ITEMIDLIST_RELATIVE ***a5)
{
  const unsigned __int16 *v6; // rdx
  char v7; // r14
  bool v8; // zf
  CControlPanelTaskEnum *v9; // r12
  int started; // edi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // r15
  HICON v15; // rdx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // r14
  unsigned __int16 v18; // r11
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  struct DirectUI::Element *v23; // r14
  CControlPanelTasks *v24; // r15
  int v25; // eax
  const unsigned __int16 *v27; // rdx
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // r12
  struct _ITEMIDLIST_RELATIVE **v30; // rcx
  int v31; // edx
  int v32; // ecx
  int v33; // ecx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  __int64 v37; // rax
  int AppletEnum; // eax
  struct _ITEMIDLIST_RELATIVE **v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v40; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  CControlPanelTaskEnum *v42[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v43; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v44[72]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 v45[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v46[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v7 = 0;
  v42[0] = a4;
  v8 = *((_BYTE *)this + 292) == 0;
  v9 = a4;
  v39 = 0LL;
  if ( v8 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 38),
              v6,
              0LL,
              0LL,
              &v41,
              (struct DirectUI::Element **)&v39);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v39, v41);
    if ( !IsAppThemed() )
    {
      v27 = L"section-hc";
      if ( !*((_BYTE *)this + 292) )
        v27 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v39, v27);
    }
    if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) && *((_BYTE *)this + 292) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v39, 0, 0, 0, 0);
    v13 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v39, v13);
    if ( !Descendent )
      goto LABEL_88;
    if ( *((_BYTE *)this + 292) )
      v15 = (HICON)*((_QWORD *)a2 + 258);
    else
      v15 = (HICON)*((_QWORD *)a2 + 259);
    if ( v15 || (v15 = (HICON)*((_QWORD *)this + 40), v7 = 1, v15) )
      started = DUI_SetElementSharedIcon(Descendent, v15);
    if ( started >= 0 && !*((_BYTE *)this + 289) && *((_BYTE *)this + 290) && *((_BYTE *)this + 292) )
    {
      v28 = StrToID(L"iconPane");
      v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)v39, v28);
      if ( v29 )
      {
        started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&v40);
        if ( started >= 0 )
          started = DirectUI::Element::SetLayout(v29, (struct DirectUI::Layout *)v40);
      }
      v9 = v42[0];
    }
    if ( v7 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, Descendent, a2, *((_BYTE *)this + 292));
    if ( started < 0 )
      goto LABEL_48;
    v16 = StrToID(L"name");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v39, v16);
    if ( !v17 )
    {
LABEL_88:
      started = -2147467259;
      goto LABEL_48;
    }
    if ( !*((_BYTE *)this + 344) || *((_BYTE *)this + 289) )
    {
      if ( IsAppThemed() )
      {
        *((_DWORD *)v39 + 52) = 2;
        v30 = v39;
        v31 = *((_DWORD *)this + 87);
        *((_BYTE *)v39 + 337) = *((_BYTE *)this + 289);
        *((_DWORD *)v30 + 85) = v31;
      }
      *((_DWORD *)v17 + 52) = 2;
      v32 = *((_DWORD *)this + 87);
      *((_BYTE *)v17 + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)v17 + 85) = v32;
      *((_DWORD *)Descendent + 52) = 2;
      v33 = *((_DWORD *)this + 87);
      *((_BYTE *)Descendent + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)Descendent + 85) = v33;
      if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 292) )
        {
          DirectUI::Element::SetClass(v17, L"largename");
          v34 = 50LL;
        }
        else
        {
          v34 = 25LL;
        }
        v35 = DirectUI::RelPixToPixel((DirectUI *)v34);
        DirectUI::Element::SetHeight((DirectUI::Element *)v39, v35);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v39 + 52) = 1;
      *((_DWORD *)v17 + 52) = 1;
      *((_DWORD *)Descendent + 52) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v39 + 27);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v17 + 27);
      if ( started >= 0 )
      {
        started = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)a2 + 260),
                    (struct _ITEMIDLIST_RELATIVE **)Descendent + 27);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(Descendent, 43);
          started = DirectUI::Element::SetAccName(v17, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            v42[0] = (CControlPanelTaskEnum *)0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v40) < 0
              || (int)v40 <= 40
              || (v43 = v18, memset_0(v44, 0, 0x50uLL),
                             (int)StringCchCopyNW((char *)&v43, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v36 = StringCchCopyNW((char *)v45, 4LL, (char *)v42, 3uLL), v19 = &v43, v36 < 0) )
            {
              v19 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v17, v19);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v46, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_34:
                v21 = StrToID(L"tasks");
                v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)v39, v21);
                v23 = v22;
                if ( !v22 && *((_BYTE *)this + 292) )
                  goto LABEL_48;
                v42[0] = 0LL;
                if ( a3 )
                  goto LABEL_42;
                if ( *((_BYTE *)this + 289) )
                {
                  v37 = *((_QWORD *)this + 45);
                  if ( !v37 )
                    v37 = *((_QWORD *)this + 44);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v37,
                                 v9,
                                 v42);
                }
                else
                {
                  if ( *((_BYTE *)this + 344) )
                  {
                    v24 = (CControlPanelTasks *)*((_QWORD *)this + 35);
                    started = 1;
                    v42[0] = 0LL;
                    v25 = _wtoi((const wchar_t *)a2 + 260);
                    if ( (unsigned int)v25 <= 0xB && *((_QWORD *)v24 + v25 + 1) )
                      started = CControlPanelTasks::_CreateEnum(v24, 0LL, (__int64)v42);
LABEL_41:
                    a3 = v42[0];
                    if ( started )
                    {
LABEL_46:
                      if ( v42[0] )
                        CControlPanelTaskEnum::Destroy(a3);
                      goto LABEL_48;
                    }
LABEL_42:
                    if ( !*((_BYTE *)this + 344) && !*((_BYTE *)this + 289)
                      || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, (struct DirectUI::Layout **)&v40),
                          started >= 0)
                      && (started = DirectUI::Element::SetLayout(v23, (struct DirectUI::Layout *)v40), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v23);
                    }
                    goto LABEL_46;
                  }
                  if ( *((_BYTE *)this + 290) )
                  {
                    if ( v22 )
                      DirectUI::Element::SetLayoutPos(v22, -3);
                    started = 1;
                    goto LABEL_48;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 *((unsigned int *)this + 87),
                                 0LL,
                                 0LL,
                                 0LL,
                                 v42);
                }
                started = AppletEnum;
                goto LABEL_41;
              }
              DirectUI::Element::SetAccDesc(v17, v46);
              v20 = v46;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v17, (const unsigned __int16 *)a2);
              v20 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(Descendent, v20);
            goto LABEL_34;
          }
        }
      }
    }
  }
LABEL_48:
  *a5 = v39;
  return (unsigned int)started;
}
