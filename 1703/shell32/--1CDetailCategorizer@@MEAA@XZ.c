/*
 * XREFs of ??1CDetailCategorizer@@MEAA@XZ @ 0x1802062EC
 * Callers:
 *     ??_GCAlphaCategorizer@@UEAAPEAXI@Z @ 0x180206480 (--_GCAlphaCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180206250 (--1CBaseCategorizer@@MEAA@XZ.c)
 */

void __fastcall CDetailCategorizer::~CDetailCategorizer(CDetailCategorizer *this, __int64 a2)
{
  __int64 v3; // rdx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v6[1] = 0LL;
  *(_QWORD *)this = &CDetailCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v6[0] = HashTable_ReleaseCB<ICategoryDescription>;
  CByteHashTable::_RemoveCallback(
    (CDetailCategorizer *)((char *)this + 160),
    a2,
    (void (__fastcall *)(unsigned __int8 *, __int64, void (__fastcall **)(void *)))CHashTable<IUnknown,unsigned short>::s_DestroyCallback,
    v6);
  v4 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 19) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, v3);
}
