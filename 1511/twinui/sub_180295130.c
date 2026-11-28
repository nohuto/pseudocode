/*
 * XREFs of sub_180295130 @ 0x180295130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_180295130(__int64 a1)
{
  PVOID *v2; // rcx
  unsigned int v3; // ebx

  v2 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x1Cu, (__int64)&stru_1806212B8);
    v2 = (PVOID *)RequestContext;
  }
  v3 = *(_BYTE *)(a1 + 256) == 0 ? 0x80004005 : 0;
  if ( v2 != &RequestContext && (*((_BYTE *)v2 + 28) & 8) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    sub_1802235B4((__int64)v2[2], 0x1Du, (__int64)&stru_1806212B8, v3);
  return v3;
}
