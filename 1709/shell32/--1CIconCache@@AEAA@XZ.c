/*
 * XREFs of ??1CIconCache@@AEAA@XZ @ 0x18022F77C
 * Callers:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180099AF0 (-Release@CIconCache@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DestroyHashItemTableCallback @ 0x18008070C (DestroyHashItemTableCallback.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180097920 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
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
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 10);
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
