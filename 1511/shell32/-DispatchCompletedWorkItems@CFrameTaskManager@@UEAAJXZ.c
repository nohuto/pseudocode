/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18011BF20
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     DPA_EnumCallback @ 0x18011B920 (DPA_EnumCallback.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18011C430 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  int *v1; // rax
  int v3; // ecx
  struct _DPA *v4; // rbx
  int *v5; // rax
  int v6; // ebp
  int v7; // r15d
  int v8; // r15d
  void **ItemPtr; // rax
  void **v10; // r12
  CFrameWorkItem *v11; // rdi
  __int64 (__fastcall *v12)(CFrameWorkItem *__hidden, int *); // rsi
  int Dispatchable; // eax
  int v15; // [rsp+50h] [rbp+8h] BYREF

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
    ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v8);
    v15 = 0;
    v10 = ItemPtr;
    v11 = (CFrameWorkItem *)*ItemPtr;
    v12 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)*ItemPtr + 40LL);
    if ( v12 == CFrameWorkItem::GetDispatchable )
      Dispatchable = CFrameWorkItem::GetDispatchable(v11, &v15);
    else
      Dispatchable = v12(v11, &v15);
    if ( Dispatchable < 0 )
      goto LABEL_15;
    if ( v15 )
    {
      if ( DPA_InsertPtr(v4, 0x7FFFFFFF, *v10) == -1 )
      {
        v6 = -2147024882;
        goto LABEL_15;
      }
      v6 = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
    }
    else
    {
      TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v8);
LABEL_15:
    --v8;
    if ( v6 < 0 )
      break;
  }
  DPA_EnumCallback(v4, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
  g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v6;
}
