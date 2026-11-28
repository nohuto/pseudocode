/*
 * XREFs of ?Release@CChildId@@UEAAKXZ @ 0x180100870
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1801007C8 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CChildId::Release(CChildId *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CChildId::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
