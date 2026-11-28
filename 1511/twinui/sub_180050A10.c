/*
 * XREFs of sub_180050A10 @ 0x180050A10
 * Callers:
 *     sub_18055EDB4 @ 0x18055EDB4 (sub_18055EDB4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180050A10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    operator delete((void *)a1);
  return v1;
}
