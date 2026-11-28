/*
 * XREFs of ?Release@CSimpleEnumString@@UEAAKXZ @ 0x180554580
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSimpleEnumString@@AEAAPEAXI@Z @ 0x180554244 (--_GCSimpleEnumString@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleEnumString::Release(CSimpleEnumString *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSimpleEnumString::`scalar deleting destructor'(this);
  return v1;
}
