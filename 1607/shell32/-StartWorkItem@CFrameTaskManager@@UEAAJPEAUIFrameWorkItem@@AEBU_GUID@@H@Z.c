/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18011A0DC (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180177BF0 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180177D60 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C790 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x18011CE6C (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180351400 (-CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFrameTaskManager::StartWorkItem(
        LPUNKNOWN pUnk,
        struct IFrameWorkItem *a2,
        const struct _GUID *a3,
        char a4)
{
  LPUNKNOWN v4; // r15
  HRESULT Service; // ebx
  CFrameTask *v10; // rax
  CRunnableTask *v11; // rsi
  int v12; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  int v14; // ebx
  int v15; // ebx
  const struct _GUID *v16; // rbp
  CFrameWorkItem **ItemPtr; // rax
  CFrameWorkItem **v18; // r14
  char *v19; // rcx
  struct _GUID v20; // xmm0
  struct IUnknownVtbl *v21; // rcx
  __int64 (__fastcall *v22)(CRunnableTask *); // rax
  CFrameWorkItem *v24; // rcx
  __int64 (__fastcall *v25)(CFrameWorkItem *__hidden, int); // rax
  void (*v26)(void); // rax
  struct IUnknownVtbl *v27; // rax
  LPSTREAM ppStm; // [rsp+40h] [rbp-68h] BYREF
  struct IFrameWorkItem *pitem; // [rsp+50h] [rbp-58h] BYREF
  struct _GUID v30; // [rsp+58h] [rbp-50h]

  v4 = pUnk + 4;
  if ( pUnk[4].lpVtbl )
    goto LABEL_44;
  Service = IUnknown_QueryService(
              (IUnknown *)pUnk[2].lpVtbl,
              &IID_IShellTaskScheduler,
              &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
              (void **)&v4->lpVtbl);
  if ( Service < 0 )
    Service = CreateDefaultTaskScheduler(&GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f, (void **)&v4->lpVtbl);
  if ( Service >= 0 )
  {
LABEL_44:
    if ( pUnk[5].lpVtbl || (v27 = (struct IUnknownVtbl *)g_pfn_DSA_Create(24, 1), (pUnk[5].lpVtbl = v27) != 0LL) )
    {
      ppStm = 0LL;
      Service = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, pUnk, &ppStm);
      if ( Service >= 0 )
      {
        v10 = (CFrameTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v10 )
          v11 = CFrameTask::CFrameTask(v10, ppStm, a2);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            lpVtbl = pUnk[5].lpVtbl;
            v12 = 6;
            v14 = lpVtbl ? LODWORD(lpVtbl->QueryInterface) : 0;
            v15 = v14 - 1;
            if ( v15 >= 0 )
            {
              v16 = a3;
              do
              {
                ItemPtr = (CFrameWorkItem **)g_pfn_DSA_GetItemPtr((HDSA)pUnk[5].lpVtbl, v15);
                v18 = ItemPtr;
                v19 = (char *)ItemPtr[1] - *(_QWORD *)&v16->Data1;
                if ( !v19 )
                  v19 = (char *)ItemPtr[2] - *(_QWORD *)v16->Data4;
                if ( !v19 )
                {
                  v24 = *ItemPtr;
                  v25 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(*(_QWORD *)*ItemPtr + 32LL);
                  if ( v25 == CFrameWorkItem::SetDispatchable )
                    CFrameWorkItem::SetDispatchable(v24, 0);
                  else
                    v25(v24, 0);
                  v26 = *(void (**)(void))(*(_QWORD *)*v18 + 16LL);
                  if ( (char *)v26 == (char *)CFrameWorkItem::Release )
                    CFrameWorkItem::Release(*v18);
                  else
                    v26();
                  g_pfn_DSA_DeleteItem((HDSA)pUnk[5].lpVtbl, v15);
                  TrackOperation((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 1u);
                }
                --v15;
              }
              while ( v15 >= 0 );
              a3 = v16;
            }
          }
          Service = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, CRunnableTask *, const struct _GUID *, _QWORD, int, int))v4->lpVtbl->QueryInterface
                     + 7))(
                      v4->lpVtbl,
                      v11,
                      a3,
                      0LL,
                      0x10000000,
                      v12);
          if ( Service >= 0 )
          {
            v20 = *a3;
            v21 = pUnk[5].lpVtbl;
            pitem = a2;
            v30 = v20;
            if ( DSA_InsertItem((HDSA)v21, 0x7FFFFFFF, &pitem) == -1 )
            {
              Service = -2147024882;
            }
            else
            {
              Service = 0;
              (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)a2 + 8LL))(a2);
              TrackOperation((IUnknown *)pUnk[2].lpVtbl, (__int64)L"DUIWorkItem", 0, 0);
            }
          }
          v22 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v11 + 16LL);
          if ( v22 == CRunnableTask::Release )
            CRunnableTask::Release(v11);
          else
            v22(v11);
        }
        else
        {
          Service = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Service;
}
