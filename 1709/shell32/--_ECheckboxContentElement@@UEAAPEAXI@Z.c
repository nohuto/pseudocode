/*
 * XREFs of ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x1803E1B60
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180011B38 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CheckboxContentElement *__fastcall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  if ( *((int *)this + 48) >= 0 )
  {
    CDUIResourceManager::UninitThread((DWORD *)&g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 48) = -2147024875;
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
