/*
 * XREFs of ??_GCACLMulti@@IEAAPEAXI@Z @ 0x1803178BC
 * Callers:
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1800F70E0 (-Release@CACLMulti@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CACLMulti *__fastcall CACLMulti::`scalar deleting destructor'(CACLMulti *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CACLMulti::`vftable'{for `IEnumACString'};
  *((_QWORD *)this + 1) = &CACLMulti::`vftable'{for `IObjMgr'};
  *((_QWORD *)this + 2) = &CACLMulti::`vftable'{for `IACList'};
  *((_QWORD *)this + 3) = &CACLMulti::`vftable'{for `ISetCancelObject'};
  *((_QWORD *)this + 4) = &CACLMulti::`vftable'{for `IPersistFolder'};
  v2 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CACLMulti::_FreeListItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 7);
  CZeroInitNew::operator delete(this);
  return this;
}
