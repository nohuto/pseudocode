/*
 * XREFs of ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E5330
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddListener(CBandWorkArea *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CBandWorkArea *)((char *)this + 136), a2, a3);
}
