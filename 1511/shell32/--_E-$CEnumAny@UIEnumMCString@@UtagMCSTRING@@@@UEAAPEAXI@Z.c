/*
 * XREFs of ??_E?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAPEAXI@Z @ 0x180398720
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumMCString,tagMCSTRING>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
