/*
 * XREFs of sub_1804D2254 @ 0x1804D2254
 * Callers:
 *     sub_1804D23B0 @ 0x1804D23B0 (sub_1804D23B0.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804D18E0 @ 0x1804D18E0 (sub_1804D18E0.c)
 */

void __fastcall sub_1804D2254(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 56, (__int64)&v2);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x21u, (__int64)&stru_1806D2728);
  }
  *(_BYTE *)(a1 + 112) = 1;
  sub_1804D18E0(a1);
  sub_18014542C(&v2);
}
