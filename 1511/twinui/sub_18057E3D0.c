/*
 * XREFs of sub_18057E3D0 @ 0x18057E3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 __fastcall sub_18057E3D0(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    sub_1800D9E60((__int64 *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
