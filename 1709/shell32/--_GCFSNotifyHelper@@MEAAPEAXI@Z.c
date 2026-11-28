/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x180239260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800FF364 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v2 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
