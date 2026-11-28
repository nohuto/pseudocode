/*
 * XREFs of ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18037E37C
 * Callers:
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18037EBC0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 *     ?DestroyCallback@?$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z @ 0x18037E6C4 (-DestroyCallback@-$CDSA_Base@UHANDLERINFO@@@@QEAAXP6AHPEAUHANDLERINFO@@PEAX@Z1@Z.c)
 */

CItemHandlerCache *__fastcall CItemHandlerCache::`scalar deleting destructor'(CItemHandlerCache *this, __int64 a2)
{
  struct _DSA *v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  CDSA_Base<HANDLERINFO>::DestroyCallback((char *)this + 16, a2, 1LL);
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
