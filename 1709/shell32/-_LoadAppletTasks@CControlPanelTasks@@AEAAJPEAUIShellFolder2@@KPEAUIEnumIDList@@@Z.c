/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E5030
 * Callers:
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E2F88 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800E30D8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800249D8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E4BE0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E5814 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E58A8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800E59F8 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800EAA84 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x1800F1B9C (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FE40C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x1803C2BBC (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1803C2E6C (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1803C2EDC (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        struct _DSA **this,
        struct IShellFolder2 *a2,
        unsigned int a3,
        struct IEnumIDList *a4)
{
  struct _DSA *v6; // rbx
  signed int appended; // esi
  int v8; // eax
  const unsigned __int16 *lpString2; // rdi
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  CTaskXmlFile *v13; // rcx
  int v14; // r15d
  int i; // edi
  char *v16; // rax
  const unsigned __int16 *v17; // r14
  HDPA *v18; // r12
  int v19; // eax
  int v21; // eax
  int v22; // eax
  struct _DPA *v23; // rcx
  CTaskXmlFile *ItemPtr; // rax
  int v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder2 *v28; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMID_CHILD *v29; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v31[272]; // [rsp+60h] [rbp-A0h] BYREF
  HDPA v32[2]; // [rsp+280h] [rbp+180h] BYREF
  _WORD v33[272]; // [rsp+290h] [rbp+190h] BYREF
  HDPA v34[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v28 = a2;
  v26 = a4;
  *(_QWORD *)v25 = g_pfn_DSA_Create(552, 3);
  v6 = *(struct _DSA **)v25;
  appended = *(_QWORD *)v25 == 0LL ? 0x8007000E : 0;
  if ( *(_QWORD *)v25 )
  {
    v34[0] = 0LL;
    v33[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v34, 20) )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v25, v33);
      if ( appended >= 0 )
      {
        if ( v28 && v26 )
        {
          ((void (*)(void))v28->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->AddRef)(v26);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Reset)(v26);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, &v28, &v26);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMID_CHILD **, struct IXmlReader **))v26->lpVtbl->Next)(
                   v26,
                   1LL,
                   &v29,
                   &v27) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Release)(v26);
              ((void (__fastcall *)(struct IShellFolder2 *))v28->lpVtbl->Release)(v28);
              goto LABEL_21;
            }
            if ( DisplayNameOfAsString((struct IShellFolder *)v28, v29, 0x8001u, (unsigned __int16 **)&pv) >= 0 )
              break;
LABEL_19:
            CoTaskMemFree(v29);
          }
          lpString2 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            lpString2 = (const unsigned __int16 *)((char *)pv + 4);
          if ( GetStringProperty(v28, v29, &PKEY_Software_TasksFileUrl, String1, 0x10Eu) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v13 = (CTaskXmlFile *)v33;
LABEL_17:
              CTaskXmlFile::AppendStrippedId(v13, lpString2);
              goto LABEL_18;
            }
            if ( String1[0] )
            {
              v21 = CDSA_Base<CTaskXmlFile>::Search((int)v25, v10, v11, v12, lpString2);
              if ( v21 == -1 )
              {
                v32[0] = 0LL;
                v31[0] = 0;
                if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v32, 5)
                  && (int)StringCchCopyW((char *)v31, 270LL, (char *)String1) >= 0
                  && (int)CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v31, lpString2) >= 0 )
                {
                  v22 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v25, v31);
                  v23 = v32[0];
                  if ( v22 >= 0 )
                    v23 = 0LL;
                  v32[0] = v23;
                }
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v32);
                if ( v32[0] )
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v32);
                goto LABEL_18;
              }
              ItemPtr = (CTaskXmlFile *)g_pfn_DSA_GetItemPtr(v6, v21);
              if ( ItemPtr )
              {
                v13 = ItemPtr;
                goto LABEL_17;
              }
            }
          }
LABEL_18:
          CoTaskMemFree(pv);
          goto LABEL_19;
        }
LABEL_21:
        if ( v6 )
          v14 = *(_DWORD *)v6;
        else
          v14 = 0;
        for ( i = 0; i < v14; ++i )
        {
          v16 = (char *)g_pfn_DSA_GetItemPtr(v6, i);
          v17 = (const unsigned __int16 *)v16;
          if ( !v16 )
            continue;
          v18 = (HDPA *)(v16 + 544);
          if ( !*((_QWORD *)v16 + 68) )
            continue;
          if ( i )
          {
            if ( CControlPanelTasks::_LoadXMLFromExternalResource((const unsigned __int16 *)v16, &v27) >= 0 )
            {
LABEL_29:
              CControlPanelTasks::_LoadTasksFromXml(this, v27, v18);
              ((void (__fastcall *)(struct IXmlReader *))v27->lpVtbl->Release)(v27);
              continue;
            }
            v19 = CControlPanelTasks::_LoadXMLFromExternalFile(v17, &v27);
          }
          else
          {
            v19 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v27);
          }
          if ( v19 >= 0 )
            goto LABEL_29;
        }
        v34[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    if ( v6 )
      g_pfn_DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
    if ( v34[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v34);
  }
  return (unsigned int)appended;
}
