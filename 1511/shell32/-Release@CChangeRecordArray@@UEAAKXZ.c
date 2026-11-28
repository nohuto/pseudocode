/*
 * XREFs of ?Release@CChangeRecordArray@@UEAAKXZ @ 0x18050C4B0
 * Callers:
 *     CreateChangeRecordArray @ 0x18050C538 (CreateChangeRecordArray.c)
 * Callees:
 *     ??_ECChangeRecordArray@@EEAAPEAXI@Z @ 0x18050C2F0 (--_ECChangeRecordArray@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRecordArray::Release(CChangeRecordArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CChangeRecordArray::`vector deleting destructor'(this, 1);
  return v1;
}
