/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803BCE40
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803BD3C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180014E90 (SHAssocEnumHandlers.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803BC9E0 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1803BD23C (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803BDC34 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  HRESULT v3; // ebp
  IEnumAssocHandlers *v4; // r12
  HDPA v5; // rbx
  int i; // r15d
  int v7; // eax
  _DWORD *v8; // r14
  PVOID Ptr; // rax
  struct _DPA *v10; // rbx
  HDPA hdpa; // [rsp+70h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+78h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    v4 = ppEnumHandler;
    hdpa = 0LL;
    v3 = PopulateSortedListFromIEnumAssocHandlers(ppEnumHandler, &hdpa);
    if ( v3 >= 0 )
    {
      v5 = hdpa;
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *(_DWORD *)v5 : 0;
        if ( i >= v7 )
          break;
        v8 = DirectUI::HAllocAndZero((DirectUI *)0x28);
        if ( v8 )
        {
          Ptr = g_pfn_DPA_GetPtr(v5, i);
          v8[8] = -1;
          *(_QWORD *)v8 = Ptr;
          *((_QWORD *)v8 + 1) = 0LL;
          *((_QWORD *)v8 + 2) = 0LL;
          *((_QWORD *)v8 + 3) = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          if ( (unsigned int)CAppInfo::Init((CAppInfo *)v8) && DPA_InsertPtr(*this, 0x7FFFFFFF, v8) != -1 )
            v8 = 0LL;
          if ( v8 )
            CAppInfo::`scalar deleting destructor'((LPVOID *)v8);
        }
      }
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
      v4 = ppEnumHandler;
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    v10 = hdpa;
    if ( hdpa && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v10, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v3;
}
