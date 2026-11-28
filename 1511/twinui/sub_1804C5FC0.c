/*
 * XREFs of sub_1804C5FC0 @ 0x1804C5FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804C4C88 @ 0x1804C4C88 (sub_1804C4C88.c)
 */

void __fastcall sub_1804C5FC0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v2);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x27u, (__int64)&stru_1806D2328, *(_DWORD *)(a1 + 40));
  }
  --*(_DWORD *)(a1 + 40);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x28u, (__int64)&stru_1806D2328, *(_DWORD *)(a1 + 40));
  }
  sub_1804C4C88(a1);
  sub_18014542C(&v2);
}
