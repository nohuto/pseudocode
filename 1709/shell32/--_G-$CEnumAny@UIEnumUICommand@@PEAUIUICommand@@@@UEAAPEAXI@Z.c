/*
 * XREFs of ??_G?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAPEAXI@Z @ 0x180220000
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumUICommand,IUICommand *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
