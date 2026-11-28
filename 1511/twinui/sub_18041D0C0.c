/*
 * XREFs of sub_18041D0C0 @ 0x18041D0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F72A0 @ 0x1801F72A0 (sub_1801F72A0.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 *     sub_180420414 @ 0x180420414 (sub_180420414.c)
 */

__int64 __fastcall sub_18041D0C0(__int64 a1, IUnknown *a2)
{
  int v4; // esi

  v4 = sub_180413270(a1);
  if ( v4 >= 0 )
  {
    sub_1801F72A0((__int64 *)(a1 + 104), a2);
    if ( a2 )
      *(_QWORD *)(a1 + 112) = a2->__vftable[1].QueryInterface;
    sub_180420414(a1);
  }
  return (unsigned int)v4;
}
