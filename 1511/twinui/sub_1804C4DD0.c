/*
 * XREFs of sub_1804C4DD0 @ 0x1804C4DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1804C4DD0(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v5);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x2Eu, (__int64)&stru_1806D2328);
  }
  v3 = *(_DWORD *)(a1 + 88);
  if ( v3 > 0 )
  {
    *(_DWORD *)(a1 + 88) = v3 - 1;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x2Fu, (__int64)&stru_1806D2328, v3 - 1);
    }
  }
  else
  {
    v2 = -2147483634;
  }
  sub_18014542C(&v5);
  return v2;
}
