/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x18023CE64
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18023D090 (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x18007B118 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800803A8 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180196BE0 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802392A0 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x18023DA28 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

void __fastcall CChangeNotify::~CChangeNotify(CChangeNotify *this)
{
  bool v1; // zf
  LPVOID *v3; // rcx
  LPVOID *v4; // rcx
  LPVOID *v5; // rcx
  struct _DSA *v6; // rcx
  struct _DSA *v7; // rcx
  char *i; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h]

  v1 = *((_QWORD *)this + 3) == 0LL;
  *(_QWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_QWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  if ( !v1 )
  {
    **((_QWORD **)this + 4) = 0LL;
    DestroyWindow(*((HWND *)this + 3));
  }
  v3 = (LPVOID *)*((_QWORD *)this + 6);
  if ( v3 )
    CIDLTree::`scalar deleting destructor'(v3);
  v4 = (LPVOID *)*((_QWORD *)this + 5);
  if ( v4 )
    CIDLTree::`scalar deleting destructor'(v4);
  v5 = (LPVOID *)*((_QWORD *)this + 7);
  if ( v5 )
    CIDLTree::`scalar deleting destructor'(v5);
  v6 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v6 )
  {
    g_pfn_DSA_DestroyCallback(v6, _ClearNotificationCallbackInfo, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 13);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 31) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 26) = &CWVTASKITEM::`vftable';
  *((_QWORD *)this + 21) = &CWVTASKITEM::`vftable';
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 120);
  v9 = 0LL;
  i = (char *)this + 80;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i) )
    CLinkedWalk<CAnyAlias>::Delete();
  v9 = 0LL;
  for ( i = (char *)this + 72;
        (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i);
        CLinkedWalk<CRegisteredClient>::Delete((__int64)&i) )
  {
    ;
  }
  v9 = 0LL;
  for ( i = (char *)this + 64;
        (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&i);
        CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete((__int64)&i) )
  {
    ;
  }
}
