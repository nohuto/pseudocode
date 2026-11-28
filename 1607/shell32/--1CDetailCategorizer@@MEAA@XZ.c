/*
 * XREFs of ??1CDetailCategorizer@@MEAA@XZ @ 0x1802B7410
 * Callers:
 *     ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x1802B7590 (--_GCAlphaCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800C8308 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1802B737C (--1CBaseCategorizer@@MEAA@XZ.c)
 */

void __fastcall CDetailCategorizer::~CDetailCategorizer(CDetailCategorizer *this, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v5[1] = 0LL;
  *(_QWORD *)this = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v5[0] = HashTable_ReleaseCB<ICategoryDescription>;
  CByteHashTable::_RemoveCallback(
    (CDetailCategorizer *)((char *)this + 160),
    a2,
    (void (__fastcall *)(unsigned __int8 *, __int64, void *))CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
    v5);
  v3 = (_QWORD *)((char *)this + 152);
  CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
    (struct _DPA **)this + 19,
    (int (__stdcall *)(void *, void *))DPA_LocalFreeCB<_tagpropertykey>);
  if ( *((_QWORD *)this + 19) )
  {
    g_pfn_DPA_DestroyCallback(*((HDPA *)this + 19), (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v3 = 0LL;
    DPA_Destroy(0LL);
    *v3 = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, v4);
}
