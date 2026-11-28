/*
 * XREFs of ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x1400387B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14000EDB8 (--1CDataStoreObject@@MEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140028174 (--3@YAXPEAX@Z.c)
 */

CDataStoreObject *__fastcall CDataStoreObject::`vector deleting destructor'(CDataStoreObject *this, char a2)
{
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
