/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18012A91C
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180128E5C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180451038 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18012A418 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x18012A6D0 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x18012A710 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x18012C92C (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x18012C95C (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1804512F4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 */

__int64 __fastcall CControlPanelTasks::_CreateEnum(
        CControlPanelTasks *this,
        HDSA *a2,
        struct ICondition *a3,
        __int64 a4,
        _DWORD *a5,
        HDSA **a6)
{
  int v6; // r15d
  CControlPanelTasks *v7; // rsi
  HDSA *v8; // rbp
  HDSA *v9; // rax
  HDSA *v10; // rdi
  unsigned int v11; // ebx
  int v12; // r14d
  char v13; // r12
  int v14; // r13d
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v16; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v18; // rsi
  int v19; // edx
  int v20; // esi
  int v22; // [rsp+30h] [rbp-F8h]
  int v23; // [rsp+34h] [rbp-F4h]
  int v28; // [rsp+68h] [rbp-C0h] BYREF
  _BYTE pitem[68]; // [rsp+70h] [rbp-B8h] BYREF
  int v30; // [rsp+B4h] [rbp-74h]

  v6 = 0;
  v7 = this;
  v8 = a2;
  *a6 = 0LL;
  v9 = (HDSA *)DirectUI::HAllocAndZero((DirectUI *)8);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    CDSA_Base<CONTROLPANELTASK>::Create(v9, 8LL);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return (unsigned int)-2147024882;
  v11 = 1;
  v22 = 0;
  v12 = 0;
  v23 = 0;
  v13 = 0;
  if ( *v8 )
    v14 = *(_DWORD *)*v8;
  else
    v14 = 0;
  if ( v14 <= 0 )
    goto LABEL_40;
  do
  {
    ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*v8, v6);
    v16 = (struct _GUID *)ItemPtr;
    if ( ItemPtr )
    {
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      if ( TaskIndex >= 0 )
      {
        v18 = (struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
        if ( !v18 )
          goto LABEL_23;
        v28 = 0;
        if ( a4
          && (!*((_BYTE *)this + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2))
          && !CControlPanelTasks::_SearchTask(
                v18,
                (struct TASKWITHOVERRIDE *)v16,
                a3,
                (const unsigned __int16 *)a4,
                (enum TASKMATCH *)&v28) )
        {
          goto LABEL_23;
        }
        if ( !CControlPanelTasks::CanShowTask(this, v18) )
          goto LABEL_23;
        memset_0(pitem, 0, 0x60uLL);
        CControlPanelTasks::_CopyTask(v18, *(const unsigned __int16 **)&v16[1].Data1, (struct CONTROLPANELTASK *)pitem);
        v30 = v28;
        if ( (v28 & 8) != 0 )
        {
          v19 = 0;
        }
        else
        {
          if ( (v28 & 4) != 0 )
          {
            v20 = v22;
            v19 = v22;
LABEL_17:
            if ( DSA_InsertItem(*v10, v19, pitem) == -1 )
            {
LABEL_23:
              v7 = this;
              goto LABEL_24;
            }
            if ( (v28 & 4) != 0 )
            {
              v22 = v20 + 1;
            }
            else if ( (v28 & 2) == 0 )
            {
LABEL_20:
              ++v23;
              if ( a5 )
                *a5 |= v28;
              v13 = 1;
              goto LABEL_23;
            }
            ++v12;
            goto LABEL_20;
          }
          v19 = v23;
          if ( (v28 & 2) != 0 )
            v19 = v12;
        }
        v20 = v22;
        goto LABEL_17;
      }
    }
LABEL_24:
    v8 = a2;
    ++v6;
  }
  while ( v6 < v14 );
  if ( !v13 )
  {
LABEL_40:
    CControlPanelTaskEnum::`scalar deleting destructor'(v10);
    return v11;
  }
  v11 = 0;
  *a6 = v10;
  return v11;
}
