/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011B810
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18010F744 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18011BCAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::CancelAllWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ebx
  _QWORD *ItemPtr; // rsi

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  while ( --v3 >= 0 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v3);
    if ( (*(int (__fastcall **)(_QWORD, _QWORD *, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
           *((_QWORD *)this + 4),
           ItemPtr + 1,
           0LL,
           0LL) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 16LL))(*ItemPtr);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v3);
      TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
    }
  }
  return 0LL;
}
