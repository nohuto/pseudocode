/*
 * XREFs of ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800DA5BC
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E62E0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1803BE6E0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x1800DC65C (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800DC700 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800E72E4 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x1800E7394 (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x1800F75F8 (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1803BEA3C (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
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
  unsigned int v10; // edx
  HDSA *v11; // rdi
  unsigned int v12; // ebx
  int v13; // r14d
  char v14; // r12
  int v15; // r13d
  int v16; // ebx
  const struct _GUID *ItemPtr; // rax
  struct _GUID *v18; // rbp
  int TaskIndex; // eax
  struct CONTROLPANELTASK *v20; // rax
  const struct CONTROLPANELTASK *v21; // rsi
  bool CanShowTask; // al
  int v23; // edx
  int v24; // esi
  bool v26; // al
  int v27; // [rsp+30h] [rbp-108h]
  int v28; // [rsp+34h] [rbp-104h]
  int v33[4]; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE pitem[68]; // [rsp+80h] [rbp-B8h] BYREF
  int v35; // [rsp+C4h] [rbp-74h]

  v6 = 0;
  v7 = this;
  v8 = a2;
  *a6 = 0LL;
  v9 = (HDSA *)DirectUI::HAllocAndZero((DirectUI *)8);
  v11 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    CDSA_Base<CONTROLPANELTASK>::Create(v9, 8LL);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 != 0LL ? 1 : -2147024882;
  if ( v11 )
  {
    v13 = 0;
    v27 = 0;
    v14 = 0;
    v28 = 0;
    if ( *v8 )
      v15 = *(_DWORD *)*v8;
    else
      v15 = 0;
    if ( v15 <= 0 )
      goto LABEL_29;
    v16 = 0;
    while ( 1 )
    {
      ItemPtr = (const struct _GUID *)g_pfn_DSA_GetItemPtr(*v8, v6);
      v10 = 0;
      v18 = (struct _GUID *)ItemPtr;
      if ( !ItemPtr )
        goto LABEL_25;
      TaskIndex = CControlPanelTasks::GetTaskIndex(v7, ItemPtr);
      v10 = 0;
      if ( TaskIndex < 0 )
        goto LABEL_25;
      v20 = (struct CONTROLPANELTASK *)g_pfn_DSA_GetItemPtr(*(HDSA *)v7, TaskIndex);
      v10 = 0;
      v21 = v20;
      if ( !v20 )
        goto LABEL_24;
      v33[0] = 0;
      if ( a4 && (!*((_BYTE *)this + 168) || *(_WORD *)a4 != 42 || *(_WORD *)(a4 + 2)) )
      {
        v26 = CControlPanelTasks::_SearchTask(
                v20,
                (struct TASKWITHOVERRIDE *)v18,
                a3,
                (const unsigned __int16 *)a4,
                (enum TASKMATCH *)v33);
        v10 = 0;
        if ( !v26 )
          goto LABEL_24;
      }
      CanShowTask = CControlPanelTasks::CanShowTask(this, v21);
      v10 = 0;
      if ( !CanShowTask )
        goto LABEL_24;
      memset_0(pitem, 0, 0x60uLL);
      CControlPanelTasks::_CopyTask(v21, *(const unsigned __int16 **)&v18[1].Data1, (struct CONTROLPANELTASK *)pitem);
      v35 = v33[0];
      if ( (v33[0] & 8) != 0 )
      {
        v23 = 0;
      }
      else
      {
        if ( (v33[0] & 4) != 0 )
        {
          v24 = v27;
          v23 = v27;
          goto LABEL_18;
        }
        v23 = v16;
        if ( (v33[0] & 2) != 0 )
          v23 = v13;
      }
      v24 = v27;
LABEL_18:
      if ( DSA_InsertItem(*v11, v23, pitem) != -1 )
      {
        if ( (v33[0] & 4) != 0 )
        {
          v27 = v24 + 1;
        }
        else if ( (v33[0] & 2) == 0 )
        {
LABEL_21:
          ++v28;
          v10 = 0;
          if ( a5 )
            *a5 |= v33[0];
          v16 = v28;
          v14 = 1;
          goto LABEL_24;
        }
        ++v13;
        goto LABEL_21;
      }
      v10 = 0;
LABEL_24:
      v7 = this;
LABEL_25:
      v8 = a2;
      if ( ++v6 >= v15 )
      {
        v12 = v11 != 0LL ? 1 : -2147024882;
        if ( v14 )
        {
          v12 = 0;
          *a6 = v11;
          return v12;
        }
LABEL_29:
        CControlPanelTaskEnum::`scalar deleting destructor'((CControlPanelTaskEnum *)v11, v10);
        return v12;
      }
    }
  }
  return v12;
}
