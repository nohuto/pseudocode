/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180143780
 * Callers:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x180143C10 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x180143EAC (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180121A74 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1801429E0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ??1CTaskXmlFile@@QEAA@XZ @ 0x180144DF4 (--1CTaskXmlFile@@QEAA@XZ.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x180144E20 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180150DBC (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x180432430 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1804326F8 (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x180432780 (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  CControlPanelTasks *v4; // r13
  int v6; // r15d
  struct _DSA *v7; // rbx
  int appended; // r14d
  int v9; // eax
  const unsigned __int16 *lpString2; // rdi
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  CTaskXmlFile *v14; // rcx
  int v15; // r12d
  char *v16; // rax
  const unsigned __int16 *v17; // rdi
  HDPA *v18; // rsi
  int v19; // eax
  int v21; // eax
  int v22; // eax
  struct _DPA *v23; // rcx
  CTaskXmlFile *ItemPtr; // rax
  int v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  CControlPanelTasks *v26; // [rsp+38h] [rbp-C8h]
  struct IEnumIDList *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v28; // [rsp+48h] [rbp-B8h] BYREF
  struct IXmlReader *v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v30; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v32[272]; // [rsp+70h] [rbp-90h] BYREF
  HDPA v33; // [rsp+290h] [rbp+190h] BYREF
  _WORD v34[272]; // [rsp+2A0h] [rbp+1A0h] BYREF
  HDPA v35; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR String1[272]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = this;
  v26 = this;
  v28 = a2;
  v27 = a4;
  v6 = 0;
  *(_QWORD *)v25 = g_pfn_DSA_Create(552, 3);
  v7 = *(struct _DSA **)v25;
  if ( *(_QWORD *)v25 )
  {
    v35 = 0LL;
    v34[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v35, 20) )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v25, v34);
      if ( appended >= 0 )
      {
        if ( v28 && v27 )
        {
          ((void (__fastcall *)(struct IShellFolder2 *))v28->lpVtbl->AddRef)(v28);
          ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->AddRef)(v27);
          v9 = ((__int64 (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Reset)(v27);
        }
        else
        {
          v9 = CPL_EnumObjects(a3, (LPVOID *)&v28, &v27);
        }
        appended = v9;
        if ( !v9 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, struct IXmlReader **))v27->lpVtbl->Next)(
                   v27,
                   1LL,
                   &v30,
                   &v29) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Release)(v27);
              ((void (__fastcall *)(struct IShellFolder2 *))v28->lpVtbl->Release)(v28);
              v4 = v26;
              goto LABEL_21;
            }
            if ( (int)DisplayNameOfAsString((IShellFolder *)v28, (const ITEMIDLIST *)v30, 0x8001u, (LPWSTR *)&pv) >= 0 )
              break;
LABEL_19:
            CoTaskMemFree(v30);
          }
          lpString2 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            lpString2 = (const unsigned __int16 *)((char *)pv + 4);
          if ( (int)GetStringProperty(
                      (CControlPanelFolder *)v28,
                      (const struct _ITEMID_CHILD *)v30,
                      &PKEY_Software_TasksFileUrl,
                      String1,
                      0x10Eu) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v14 = (CTaskXmlFile *)v34;
LABEL_17:
              CTaskXmlFile::AppendStrippedId(v14, lpString2);
              goto LABEL_18;
            }
            if ( String1[0] )
            {
              v21 = CDSA_Base<CTaskXmlFile>::Search((int)v25, v11, v12, v13, lpString2);
              if ( v21 == -1 )
              {
                v33 = 0LL;
                v32[0] = 0;
                if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v33, 5)
                  && (int)StringCchCopyW((char *)v32, 270LL, (char *)String1) >= 0
                  && (int)CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v32, lpString2) >= 0 )
                {
                  v22 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v25, v32);
                  v23 = v33;
                  if ( v22 >= 0 )
                    v23 = 0LL;
                  v33 = v23;
                }
                CTaskXmlFile::~CTaskXmlFile((CTaskXmlFile *)v32);
                goto LABEL_18;
              }
              ItemPtr = (CTaskXmlFile *)g_pfn_DSA_GetItemPtr(v7, v21);
              if ( ItemPtr )
              {
                v14 = ItemPtr;
                goto LABEL_17;
              }
            }
          }
LABEL_18:
          CoTaskMemFree(pv);
          goto LABEL_19;
        }
LABEL_21:
        v15 = *(_DWORD *)v7;
        if ( *(int *)v7 > 0 )
        {
          do
          {
            v16 = (char *)g_pfn_DSA_GetItemPtr(v7, v6);
            v17 = (const unsigned __int16 *)v16;
            if ( !v16 )
              goto LABEL_28;
            v18 = (HDPA *)(v16 + 544);
            if ( !*((_QWORD *)v16 + 68) )
              goto LABEL_28;
            if ( v6 )
            {
              if ( CControlPanelTasks::_LoadXMLFromExternalResource((const unsigned __int16 *)v16, &v29) >= 0 )
              {
LABEL_27:
                CControlPanelTasks::_LoadTasksFromXml(v4, v29, v18);
                ((void (__fastcall *)(struct IXmlReader *))v29->lpVtbl->Release)(v29);
                goto LABEL_28;
              }
              v19 = CControlPanelTasks::_LoadXMLFromExternalFile(v17, &v29);
            }
            else
            {
              v19 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v29);
            }
            if ( v19 >= 0 )
              goto LABEL_27;
LABEL_28:
            ++v6;
          }
          while ( v6 < v15 );
        }
        v35 = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    g_pfn_DSA_DestroyCallback(v7, pfnCB, 0LL);
    CTaskXmlFile::~CTaskXmlFile((CTaskXmlFile *)v34);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
