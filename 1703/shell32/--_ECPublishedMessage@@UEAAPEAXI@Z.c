/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180401550
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x18011C160 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x180403A20 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1804011E4 (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
