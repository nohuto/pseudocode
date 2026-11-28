/*
 * XREFs of ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180012B44
 * Callers:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180012900 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18025B910 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommonParentUndoUnit::~CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  OLECHAR *v2; // rcx
  __int64 v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  v2 = (OLECHAR *)*((_QWORD *)this + 5);
  if ( v2 )
    SysFreeString(v2);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
}
