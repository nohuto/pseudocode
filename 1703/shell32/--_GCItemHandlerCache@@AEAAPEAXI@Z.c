/*
 * XREFs of ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18034B600
 * Callers:
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18034BAC0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 */

CItemHandlerCache *__fastcall CItemHandlerCache::`scalar deleting destructor'(CItemHandlerCache *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, DSA_ClearHandlerInfo, (void *)1);
    *((_QWORD *)this + 2) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, DSA_ClearRegistrationInfo, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
    DestroyWindow(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CZeroInitNew::operator delete(this);
  return this;
}
