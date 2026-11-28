/*
 * XREFs of ??_EComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAAPEAXI@Z @ 0x180542A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAA@XZ @ 0x180542078 (--1ComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *__fastcall Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::`vector deleting destructor'(
        Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore *this,
        char a2)
{
  Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore::~ComponentRelationshipStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
