/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180070D90
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x180070BA4 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CControlPanelEnum@@W7EAAKXZ @ 0x1801B9780 (-Release@CControlPanelEnum@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x180070DD4 (--1CControlPanelEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
