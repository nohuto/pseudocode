/*
 * XREFs of ??_GCDynamicStorage@@AEAAPEAXI@Z @ 0x1801518D4
 * Callers:
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x180151A40 (-Release@CDynamicStorage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CDynamicStorage *__fastcall CDynamicStorage::`scalar deleting destructor'(CDynamicStorage *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_QWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_QWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  v2 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CDynamicStorage::s_DataDestroy, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 96LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
    CoTaskMemFree(*((LPVOID *)this + 7));
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
