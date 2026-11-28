/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x1802DD180
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x1801DDC70 (-Release@CFilterCondition@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DE3A8 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18002D4F4 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x1802DAD8C (--1CFilterCondition@@AEAA@XZ.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFilterCondition::~CFilterCondition(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
