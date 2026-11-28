/*
 * XREFs of sub_1804F56A0 @ 0x1804F56A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F3DA0 @ 0x1804F3DA0 (sub_1804F3DA0.c)
 */

__int64 __fastcall sub_1804F56A0(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 16);
  if ( !v2 && a1 )
  {
    sub_1804F3DA0();
    operator delete((void *)a1);
  }
  return v2;
}
