/*
 * XREFs of ??1CEnumLock@@AEAA@XZ @ 0x1803DA748
 * Callers:
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x1803DCA98 (-Release@CEnumLock@@QEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18007CD84 (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEnumLock::~CEnumLock(CEnumLock *this)
{
  CEventResult *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  __int64 v5; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 4);
  if ( v2 )
    CEventResult::Release(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
}
