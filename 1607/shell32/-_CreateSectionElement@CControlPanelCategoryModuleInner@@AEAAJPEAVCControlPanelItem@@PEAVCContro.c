/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180128E5C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18004D518 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1801289EC (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180128A54 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x180129270 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18012A3FC (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18012A91C (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1804289E4 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180451038 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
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
  unsigned __int16 *v18; // rdx
  unsigned __int16 *v19; // rdx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  struct DirectUI::Element *v22; // r14
  CControlPanelTasks *v23; // r15
  int v24; // eax
  const unsigned __int16 *v26; // rdx
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // r12
  struct _ITEMIDLIST_RELATIVE **v29; // rcx
  int v30; // edx
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  int AppletEnum; // eax
  struct _ITEMIDLIST_RELATIVE **v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v40; // [rsp+58h] [rbp-A8h] BYREF
  CControlPanelTaskEnum *v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v42[74]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v43[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v44[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v7 = 0;
  v41[0] = a4;
  v8 = *((_BYTE *)this + 292) == 0;
  v9 = a4;
  v38 = 0LL;
  if ( v8 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 38),
              v6,
              0LL,
              0LL,
              &v40,
              (struct DirectUI::Element **)&v38);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v38, v40);
    if ( !IsAppThemed() )
    {
      v26 = L"section-hc";
      if ( !*((_BYTE *)this + 292) )
        v26 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v38, v26);
    }
    if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) && *((_BYTE *)this + 292) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v38, 0, 0, 0, 0);
    v13 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v38, v13);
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
      v27 = StrToID(L"iconPane");
      v28 = DirectUI::Element::FindDescendent((DirectUI::Element *)v38, v27);
      if ( v28 )
      {
        started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&v39);
        if ( started >= 0 )
          started = DirectUI::Element::SetLayout(v28, (struct DirectUI::Layout *)v39);
      }
      v9 = v41[0];
    }
    if ( v7 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, Descendent, a2, *((_BYTE *)this + 292));
    if ( started < 0 )
      goto LABEL_48;
    v16 = StrToID(L"name");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v38, v16);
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
        *((_DWORD *)v38 + 52) = 2;
        v29 = v38;
        v30 = *((_DWORD *)this + 87);
        *((_BYTE *)v38 + 337) = *((_BYTE *)this + 289);
        *((_DWORD *)v29 + 85) = v30;
      }
      *((_DWORD *)v17 + 52) = 2;
      v31 = *((_DWORD *)this + 87);
      *((_BYTE *)v17 + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)v17 + 85) = v31;
      *((_DWORD *)Descendent + 52) = 2;
      v32 = *((_DWORD *)this + 87);
      *((_BYTE *)Descendent + 337) = *((_BYTE *)this + 289);
      *((_DWORD *)Descendent + 85) = v32;
      if ( *((_BYTE *)this + 290) && !*((_BYTE *)this + 289) )
      {
        if ( *((_BYTE *)this + 292) )
        {
          DirectUI::Element::SetClass(v17, L"largename");
          v33 = 50LL;
        }
        else
        {
          v33 = 25LL;
        }
        v34 = DirectUI::RelPixToPixel((DirectUI *)v33);
        DirectUI::Element::SetHeight((DirectUI::Element *)v38, v34);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v38 + 52) = 1;
      *((_DWORD *)v17 + 52) = 1;
      *((_DWORD *)Descendent + 52) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v38 + 27);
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
            v41[0] = (CControlPanelTaskEnum *)0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v39) < 0
              || (int)v39 <= 40
              || (memset_0(v42, 0, 0x52uLL), (int)StringCchCopyNW(v42, 41LL, (char *)a2, 0x25uLL) < 0)
              || (v35 = StringCchCopyNW((char *)v43, 4LL, (char *)v41, 3uLL), v18 = (unsigned __int16 *)v42, v35 < 0) )
            {
              v18 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v17, v18);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v44, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_34:
                v20 = StrToID(L"tasks");
                v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)v38, v20);
                v22 = v21;
                if ( !v21 && *((_BYTE *)this + 292) )
                  goto LABEL_48;
                v41[0] = 0LL;
                if ( a3 )
                  goto LABEL_42;
                if ( *((_BYTE *)this + 289) )
                {
                  v36 = *((_QWORD *)this + 45);
                  if ( !v36 )
                    v36 = *((_QWORD *)this + 44);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 35),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 46),
                                 v36,
                                 v9,
                                 v41);
                }
                else
                {
                  if ( *((_BYTE *)this + 344) )
                  {
                    v23 = (CControlPanelTasks *)*((_QWORD *)this + 35);
                    started = 1;
                    v41[0] = 0LL;
                    v24 = _wtoi((const wchar_t *)a2 + 260);
                    if ( (unsigned int)v24 <= 0xB && *((_QWORD *)v23 + v24 + 1) )
                      started = CControlPanelTasks::_CreateEnum(v23, 0LL, (__int64)v41);
LABEL_41:
                    a3 = v41[0];
                    if ( started )
                    {
LABEL_46:
                      if ( v41[0] )
                        CControlPanelTaskEnum::Destroy(a3);
                      goto LABEL_48;
                    }
LABEL_42:
                    if ( !*((_BYTE *)this + 344) && !*((_BYTE *)this + 289)
                      || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, (struct DirectUI::Layout **)&v39),
                          started >= 0)
                      && (started = DirectUI::Element::SetLayout(v22, (struct DirectUI::Layout *)v39), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v22);
                    }
                    goto LABEL_46;
                  }
                  if ( *((_BYTE *)this + 290) )
                  {
                    if ( v21 )
                      DirectUI::Element::SetLayoutPos(v21, -3);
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
                                 v41);
                }
                started = AppletEnum;
                goto LABEL_41;
              }
              DirectUI::Element::SetAccDesc(v17, v44);
              v19 = v44;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v17, (const unsigned __int16 *)a2);
              v19 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(Descendent, v19);
            goto LABEL_34;
          }
        }
      }
    }
  }
LABEL_48:
  *a5 = v38;
  return (unsigned int)started;
}
