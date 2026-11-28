/*
 * XREFs of ??1CIconCache@@AEAA@XZ @ 0x1802DBCFC
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800C0A44 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18025B4F0 (-Release@CIconCache@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DestroyHashItemTableCallback @ 0x1800884F0 (DestroyHashItemTableCallback.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1800C22F8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 */

void __fastcall CIconCache::~CIconCache(CIconCache *this)
{
  void **v2; // rcx
  struct _DSA *v3; // rcx
  __int64 v4; // rdi
  RECOVERY_ENTRY *ItemPtr; // rsi
  struct _DSA *v6; // rcx
  struct _DSA *v7; // rcx
  struct _DSA *v8; // rcx

  *(_QWORD *)this = &CIconCache::`vftable';
  v2 = (void **)*((_QWORD *)this + 7);
  if ( v2 )
    DestroyHashItemTableCallback(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 10);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    v4 = *(unsigned int *)v3;
  else
    v4 = 0LL;
  ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(v3, 0);
  if ( (int)v4 > 0 )
  {
    do
    {
      RECOVERY_ENTRY::Destruct(ItemPtr, 0LL);
      ItemPtr = (RECOVERY_ENTRY *)((char *)ItemPtr + 24);
      --v4;
    }
    while ( v4 );
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 5) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 3) = 0LL;
  }
  v8 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v8 )
  {
    DSA_Destroy(v8);
    *((_QWORD *)this + 1) = 0LL;
  }
}
