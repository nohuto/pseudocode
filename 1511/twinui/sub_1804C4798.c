/*
 * XREFs of sub_1804C4798 @ 0x1804C4798
 * Callers:
 *     sub_1804C4A70 @ 0x1804C4A70 (sub_1804C4A70.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_1804C4798(__int64 a1)
{
  *(_QWORD *)a1 = &off_180698928;
  *(_QWORD *)(a1 + 8) = off_180698978;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 12), 0xBu, &stru_1806D2328, a1);
  }
  sub_1800D44E8((volatile signed __int32 **)(a1 + 152));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  sub_180049F70(a1 + 72);
  sub_180049F70(a1 + 48);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
