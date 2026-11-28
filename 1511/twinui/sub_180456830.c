/*
 * XREFs of sub_180456830 @ 0x180456830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_1804565F0 @ 0x1804565F0 (sub_1804565F0.c)
 */

__int64 __fastcall sub_180456830(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( sub_180456510(*(_QWORD *)(a1 + 560))
    || sub_1804565F0(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 560)) )
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
