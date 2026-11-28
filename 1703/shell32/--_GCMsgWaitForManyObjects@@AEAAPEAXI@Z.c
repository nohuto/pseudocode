/*
 * XREFs of ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18023BB20
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CMsgWaitForManyObjects *__fastcall CMsgWaitForManyObjects::`scalar deleting destructor'(CMsgWaitForManyObjects *this)
{
  __int64 *v2; // rdi
  unsigned int i; // esi
  __int64 v4; // rcx
  char *v5; // rcx

  v2 = (__int64 *)((char *)this + 528);
  for ( i = 0; i < 5; ++i )
  {
    v4 = *v2;
    *v2 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v2;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 71);
  v5 = (char *)*((_QWORD *)this + 64);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  CZeroInitNew::operator delete(this);
  return this;
}
