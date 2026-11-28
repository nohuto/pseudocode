/*
 * XREFs of ??1CBitBucketEnum@@AEAA@XZ @ 0x1802BAE98
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x1802BCAA0 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800A37F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketEnum::~CBitBucketEnum(CBitBucketEnum *this, int a2)
{
  struct _DPA *v3; // rcx
  CBitBucket *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CBitBucketEnum::`vftable';
  v3 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v4 = (CBitBucket *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 8) = 0;
  CBitBucket::Release(v4, a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v5 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
}
