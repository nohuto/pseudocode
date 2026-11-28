/*
 * XREFs of ??1CACWordBreaker@@MEAA@XZ @ 0x18049A134
 * Callers:
 *     ??_ECACWordBreaker@@MEAAPEAXI@Z @ 0x1803C9DF0 (--_ECACWordBreaker@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 */

void __fastcall CACWordBreaker::~CACWordBreaker(struct _DPA **this)
{
  HDPA *v2; // rbx
  struct _DPA *v3; // rcx

  v2 = this + 3;
  *this = (struct _DPA *)&CACWordBreaker::`vftable';
  CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
    this + 3,
    (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  if ( *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  v3 = this[2];
  if ( v3 )
    (*(void (__fastcall **)(struct _DPA *))(*(_QWORD *)v3 + 16LL))(v3);
}
