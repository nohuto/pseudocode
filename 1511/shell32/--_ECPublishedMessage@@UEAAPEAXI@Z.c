/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18047DFC0
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x180181670 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x18047F8E0 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x18047DD4C (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  if ( *((_QWORD *)this + 7) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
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
    }
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
