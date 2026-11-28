/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1802378A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1800FCE50 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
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
