/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0
 * Callers:
 *     ?Release@CNetFolder@@UEAAKXZ @ 0x18000BEE0 (-Release@CNetFolder@@UEAAKXZ.c)
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FEF1C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CNetwork_CreateInstance @ 0x18016CF80 (CNetwork_CreateInstance.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 * Callees:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180102510 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  _DWORD *v1; // rdi
  unsigned __int32 v2; // ebx
  LPVOID *v4; // rsi
  void *(__fastcall *v5)(CFSFolder *__hidden, unsigned int); // rax
  HANDLE ProcessHeap; // rax
  void *v7; // rcx
  LPVOID v8; // rcx

  v1 = (_DWORD *)((char *)this + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    v4 = (LPVOID *)((char *)this - 8);
    if ( !(*(unsigned int (__fastcall **)(char *, char *))(*((_QWORD *)this - 1) + 40LL))(
            (char *)this - 8,
            (char *)this + 8) )
    {
      *v1 = 1000;
      v5 = (void *(__fastcall *)(CFSFolder *__hidden, unsigned int))*((_QWORD *)*v4 + 3);
      if ( v5 == CFSFolder::`vector deleting destructor' )
      {
        CFSFolder::~CFSFolder((CFSFolder *)v4);
LABEL_6:
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v4);
        return v2;
      }
      if ( v5 == CNetFolder::`vector deleting destructor' )
      {
        v7 = v4[18];
        *v4 = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
        v4[4] = &CNetFolder::`vftable'{for `CObjectWithSite'};
        v4[6] = &CNetFolder::`vftable'{for `IShellFolder2'};
        v4[7] = &CNetFolder::`vftable'{for `IPersistFolder3'};
        v4[8] = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
        v4[9] = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
        v4[10] = &CNetFolder::`vftable'{for `IShellIconOverlay'};
        v4[11] = &CNetFolder::`vftable'{for `IContextMenuCB'};
        v4[12] = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
        v4[13] = &CNetFolder::`vftable'{for `INewItemAdvisor'};
        v4[14] = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
        v4[15] = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
        v4[16] = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
        CoTaskMemFree(v7);
        CoTaskMemFree(v4[19]);
        CoTaskMemFree(v4[21]);
        CoTaskMemFree(v4[22]);
        SHWeakReleaseInterface(v4 + 6, v4 + 17);
        if ( v4[28] )
        {
          CComTaskThread<CCscComTaskContext>::TerminateThread();
          CComTaskThread<CCscComTaskContext>::Release(v4[28]);
          v4[28] = 0LL;
        }
        v4[24] = &CComTaskContext::`vftable';
        v4[4] = &CObjectWithSite::`vftable';
        v8 = v4[5];
        v4[5] = 0LL;
        if ( v8 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
        *v4 = &CAggregatedUnknown::`vftable';
        goto LABEL_6;
      }
      if ( v5 == CControlPanelFolder::`scalar deleting destructor' )
        CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)v4, 1u);
      else
        v5((CFSFolder *)v4, 1u);
    }
  }
  return v2;
}
