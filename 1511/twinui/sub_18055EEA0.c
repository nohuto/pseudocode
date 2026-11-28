/*
 * XREFs of sub_18055EEA0 @ 0x18055EEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055EEA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    operator delete((void *)a1);
  return v1;
}
