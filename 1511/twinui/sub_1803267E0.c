/*
 * XREFs of sub_1803267E0 @ 0x1803267E0
 * Callers:
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_1803267E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1804A20A8(a1 + 96, a2);
  if ( (int)result >= 0 )
  {
    result = sub_1804A20A8(a1 + 112, a3);
    if ( (int)result >= 0 )
    {
      result = GsDriverEntry_0(a1 + 128, a4);
      if ( (int)result >= 0 )
        return GsDriverEntry_0(a1 + 144, a5);
    }
  }
  return result;
}
