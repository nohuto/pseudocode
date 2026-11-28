/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803CBFF8
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180018E90 (SHAssocEnumHandlers.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAAXP6AHPEAUIAssocHandler@@PEAX@Z1@Z @ 0x1802CED50 (-DestroyCallback@-$CDPA@UIAssocHandler@@V-$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAAXP6.c)
 *     ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803CBBD0 (--_GCAppInfo@@QEAAPEAXI@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1803CC3C0 (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803CCD48 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 */

__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  HDPA v5; // rbx
  int i; // ebp
  int v7; // eax
  _DWORD *v8; // rdi
  PVOID Ptr; // rax
  HDPA hdpa; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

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
      CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::DestroyCallback(&hdpa);
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v3;
}
