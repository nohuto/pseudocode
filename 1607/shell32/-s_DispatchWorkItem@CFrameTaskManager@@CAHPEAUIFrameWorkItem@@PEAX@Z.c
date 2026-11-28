/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18011D820
 * Callers:
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18011C4F0 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178180 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(CGetPropertiesWorkItem *p, IUnknown **pData)
{
  void (*v3)(void); // rax

  v3 = *(void (**)(void))(*(_QWORD *)p + 48LL);
  if ( (char *)v3 == (char *)CGetPropertiesWorkItem::Dispatch )
  {
    CGetPropertiesWorkItem::Dispatch(p);
  }
  else if ( (char *)v3 == (char *)CReadingPaneUpdateWorkItem::Dispatch )
  {
    CReadingPaneUpdateWorkItem::Dispatch(p);
  }
  else if ( (char *)v3 == (char *)CReadingPaneHostUpdateWorkItem::Dispatch )
  {
    CReadingPaneHostUpdateWorkItem::Dispatch(p);
  }
  else
  {
    v3();
  }
  TrackOperation(pData[2], (__int64)L"DUIWorkItem", 0, 1u);
  return 1LL;
}
