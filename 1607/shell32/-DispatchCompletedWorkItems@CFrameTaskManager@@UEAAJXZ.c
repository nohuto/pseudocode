/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011B8A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18011C720 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  int *v5; // rax
  int v6; // edi
  int v7; // ebp
  int v8; // ebp
  CFrameWorkItem **ItemPtr; // rax
  CFrameWorkItem **v10; // r14
  CFrameWorkItem *v11; // rcx
  __int64 (__fastcall *v12)(CFrameWorkItem *__hidden, int *); // rax
  int Dispatchable; // eax
  void (*v14)(void); // rax
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = (int *)*((_QWORD *)this + 5);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = g_pfn_DPA_Create(v3);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v5 = (int *)*((_QWORD *)this + 5);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  while ( v8 >= 0 )
  {
    ItemPtr = (CFrameWorkItem **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
    v16 = 0;
    v10 = ItemPtr;
    v11 = *ItemPtr;
    v12 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)*ItemPtr + 40LL);
    if ( v12 == CFrameWorkItem::GetDispatchable )
      Dispatchable = CFrameWorkItem::GetDispatchable(v11, &v16);
    else
      Dispatchable = v12(v11, &v16);
    if ( Dispatchable < 0 )
      goto LABEL_17;
    if ( !v16 )
    {
      TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
      goto LABEL_14;
    }
    if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v10) != -1 )
    {
      v6 = 0;
      (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)*v10 + 8LL))(*v10);
LABEL_14:
      v14 = *(void (**)(void))(*(_QWORD *)*v10 + 16LL);
      if ( (char *)v14 == (char *)CFrameWorkItem::Release )
        CFrameWorkItem::Release(*v10);
      else
        v14();
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v8);
      goto LABEL_17;
    }
    v6 = -2147024882;
LABEL_17:
    --v8;
    if ( v6 < 0 )
      break;
  }
  DPA_EnumCallback(v4, CFrameTaskManager::s_DispatchWorkItem, this);
  g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IFrameWorkItem>, 0LL);
  return (unsigned int)v6;
}
