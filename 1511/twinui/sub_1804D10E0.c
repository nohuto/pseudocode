/*
 * XREFs of sub_1804D10E0 @ 0x1804D10E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1804D10E0(__int64 a1)
{
  int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 168) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&stru_1806D2718);
    }
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&stru_1806D2718);
    }
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128));
    if ( v1 >= 0 )
      *(_BYTE *)(a1 + 168) = 1;
  }
  return (unsigned int)v1;
}
