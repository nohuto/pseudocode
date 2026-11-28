/*
 * XREFs of ?Release@CFilterCondition@@UEAAKXZ @ 0x18019FC90
 * Callers:
 *     ?Release@CFilterCondition@@W7EAAKXZ @ 0x180112BB0 (-Release@CFilterCondition@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1BB4 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x18019E2A4 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterCondition::Release(CFilterCondition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFilterCondition::`scalar deleting destructor'(this);
  return v1;
}
