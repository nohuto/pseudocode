/*
 * XREFs of sub_180459330 @ 0x180459330
 * Callers:
 *     sub_1804590E0 @ 0x1804590E0 (sub_1804590E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180459330(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_18068FB80;
    operator delete((void *)a1);
  }
  return v1;
}
