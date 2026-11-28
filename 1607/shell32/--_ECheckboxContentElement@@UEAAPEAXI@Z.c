/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x18046D940
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800519CC (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  if ( *((int *)this + 48) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 48) = -2147024875;
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
