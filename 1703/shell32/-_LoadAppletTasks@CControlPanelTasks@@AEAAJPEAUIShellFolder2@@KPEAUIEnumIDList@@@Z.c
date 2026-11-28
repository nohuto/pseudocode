/*
 * XREFs of ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DAF0C
 * Callers:
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800DC3E8 (-AddTasksFromSlowApplets@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1800DC538 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D9BA4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800D9FB4 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800DBF70 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800F752C (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800F75BC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180100F84 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180101050 (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x1803BE66C (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1803BE91C (-_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x1803BE98C (-_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasks(
        CControlPanelTasks *this,
        struct IShellFolder *a2,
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
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // r14
  int v18; // eax
  int v20; // eax
  int v21; // eax
  struct _DPA *v22; // rcx
  CTaskXmlFile *ItemPtr; // rax
  int v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct IEnumIDList *v25; // [rsp+38h] [rbp-C8h] BYREF
  struct IXmlReader *v26; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellFolder *v27; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v28; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v30[272]; // [rsp+60h] [rbp-A0h] BYREF
  HDPA v31[2]; // [rsp+280h] [rbp+180h] BYREF
  _WORD v32[272]; // [rsp+290h] [rbp+190h] BYREF
  HDPA v33[2]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR String1[272]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v27 = a2;
  v25 = a4;
  *(_QWORD *)v24 = g_pfn_DSA_Create(552, 3);
  v6 = *(struct _DSA **)v24;
  appended = *(_QWORD *)v24 == 0LL ? 0x8007000E : 0;
  if ( *(_QWORD *)v24 )
  {
    v33[0] = 0LL;
    v32[0] = 0;
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v33, 20) )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v24, v32);
      if ( appended >= 0 )
      {
        if ( v27 && v25 )
        {
          ((void (*)(void))v27->lpVtbl->AddRef)();
          ((void (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->AddRef)(v25);
          v8 = ((__int64 (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->Reset)(v25);
        }
        else
        {
          v8 = CPL_EnumObjects(a3, (struct IShellFolder2 **)&v27, &v25);
        }
        appended = v8;
        if ( !v8 )
        {
          while ( 1 )
          {
            if ( ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMIDLIST_RELATIVE **, struct IXmlReader **))v25->lpVtbl->Next)(
                   v25,
                   1LL,
                   &v28,
                   &v26) )
            {
              ((void (__fastcall *)(struct IEnumIDList *))v25->lpVtbl->Release)(v25);
              ((void (__fastcall *)(struct IShellFolder *))v27->lpVtbl->Release)(v27);
              goto LABEL_21;
            }
            if ( (int)DisplayNameOfAsString(v27, (const ITEMIDLIST *)v28, 0x8001u, (unsigned __int16 **)&pv) >= 0 )
              break;
LABEL_19:
            CoTaskMemFree(v28);
          }
          lpString2 = (const unsigned __int16 *)pv;
          if ( pv && *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
            lpString2 = (const unsigned __int16 *)((char *)pv + 4);
          if ( (int)GetStringProperty((struct IShellFolder2 *)v27, v28, &PKEY_Software_TasksFileUrl, String1, 0x10Eu) >= 0 )
          {
            if ( CompareStringW(0x7Fu, 1u, String1, -1, L"Internal", -1) == 2 )
            {
              v13 = (CTaskXmlFile *)v32;
LABEL_17:
              CTaskXmlFile::AppendStrippedId(v13, lpString2);
              goto LABEL_18;
            }
            if ( String1[0] )
            {
              v20 = CDSA_Base<CTaskXmlFile>::Search((int)v24, v10, v11, v12, lpString2);
              if ( v20 == -1 )
              {
                v31[0] = 0LL;
                v30[0] = 0;
                if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v31, 5)
                  && (int)StringCchCopyW((char *)v30, 270LL, (char *)String1) >= 0
                  && (int)CTaskXmlFile::AppendStrippedId((CTaskXmlFile *)v30, lpString2) >= 0 )
                {
                  v21 = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)v24, v30);
                  v22 = v31[0];
                  if ( v21 >= 0 )
                    v22 = 0LL;
                  v31[0] = v22;
                }
                CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v31);
                if ( v31[0] )
                  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v31);
                goto LABEL_18;
              }
              ItemPtr = (CTaskXmlFile *)g_pfn_DSA_GetItemPtr(v6, v20);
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
          v16 = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(v6, i);
          v17 = v16;
          if ( !v16 || !*((_QWORD *)v16 + 68) )
            continue;
          if ( i )
          {
            if ( CControlPanelTasks::_LoadXMLFromExternalResource(v16, &v26) >= 0 )
            {
LABEL_29:
              CControlPanelTasks::_LoadTasksFromXml(this, v26);
              ((void (__fastcall *)(struct IXmlReader *))v26->lpVtbl->Release)(v26);
              continue;
            }
            v18 = CControlPanelTasks::_LoadXMLFromExternalFile(v17, &v26);
          }
          else
          {
            v18 = CPL_LoadXMLFromResource(g_hinst, 0x15u, &v26);
          }
          if ( v18 >= 0 )
            goto LABEL_29;
        }
        v33[0] = 0LL;
      }
    }
    else
    {
      appended = -2147024882;
    }
    if ( v6 )
      g_pfn_DSA_DestroyCallback(v6, DestroyTaskXmlFilesCB, 0LL);
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
    if ( v33[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v33);
  }
  return (unsigned int)appended;
}
