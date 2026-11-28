/*
 * XREFs of ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x1802D3310
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x1802D4BA0 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterWorkerItem::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
