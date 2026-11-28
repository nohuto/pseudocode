/*
 * XREFs of ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180063520
 * Callers:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18006394C (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
