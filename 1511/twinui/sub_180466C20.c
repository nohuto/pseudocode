/*
 * XREFs of sub_180466C20 @ 0x180466C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804676E0 @ 0x1804676E0 (sub_1804676E0.c)
 */

__int64 __fastcall sub_180466C20(__int64 a1, IUnknown *a2)
{
  int v4; // ebx

  v4 = sub_1804676E0();
  if ( v4 >= 0 )
    IUnknown_Set((IUnknown **)(a1 + 96), a2);
  return (unsigned int)v4;
}
