/*
 * XREFs of sub_1804D04E0 @ 0x1804D04E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 */

void __fastcall sub_1804D04E0(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 48, (__int64)&v4);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x17u, (__int64)&stru_1806D2718, (const wchar_t *)(a2 + 16));
  }
  sub_1804CFC74(a1 - 16, a2);
  sub_18014542C(&v4);
}
