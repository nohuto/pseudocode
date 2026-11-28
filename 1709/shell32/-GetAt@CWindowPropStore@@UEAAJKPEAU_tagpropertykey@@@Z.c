/*
 * XREFs of ?GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1802666F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180266770 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CWindowPropStore::GetAt(CWindowPropStore *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int Count; // edi
  GUID *ItemPtr; // rax
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  Count = CWindowPropStore::GetCount(this, &v9);
  if ( Count >= 0 )
  {
    Count = -2147024809;
    if ( a2 < v9 )
    {
      Count = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      ItemPtr = (GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 6), a2);
      a3->fmtid = *ItemPtr;
      a3->pid = ItemPtr[1].Data1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    }
  }
  return (unsigned int)Count;
}
