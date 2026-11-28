/*
 * XREFs of sub_180502798 @ 0x180502798
 * Callers:
 *     sub_1801FDF10 @ 0x1801FDF10 (sub_1801FDF10.c)
 *     sub_1801FDFD0 @ 0x1801FDFD0 (sub_1801FDFD0.c)
 *     sub_1801FE090 @ 0x1801FE090 (sub_1801FE090.c)
 *     sub_1802001A4 @ 0x1802001A4 (sub_1802001A4.c)
 *     sub_18020024C @ 0x18020024C (sub_18020024C.c)
 *     sub_1802002F4 @ 0x1802002F4 (sub_1802002F4.c)
 *     sub_1803CDD70 @ 0x1803CDD70 (sub_1803CDD70.c)
 *     sub_1803CE47C @ 0x1803CE47C (sub_1803CE47C.c)
 *     sub_1803D0C30 @ 0x1803D0C30 (sub_1803D0C30.c)
 *     sub_1803D12FC @ 0x1803D12FC (sub_1803D12FC.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_18041C600 @ 0x18041C600 (sub_18041C600.c)
 *     sub_18041C6C0 @ 0x18041C6C0 (sub_18041C6C0.c)
 *     sub_18041C780 @ 0x18041C780 (sub_18041C780.c)
 *     sub_18041C840 @ 0x18041C840 (sub_18041C840.c)
 *     sub_180420C44 @ 0x180420C44 (sub_180420C44.c)
 *     sub_180420CEC @ 0x180420CEC (sub_180420CEC.c)
 *     sub_180420D94 @ 0x180420D94 (sub_180420D94.c)
 *     sub_180420E3C @ 0x180420E3C (sub_180420E3C.c)
 *     sub_180420EE4 @ 0x180420EE4 (sub_180420EE4.c)
 *     sub_180466340 @ 0x180466340 (sub_180466340.c)
 *     sub_180467420 @ 0x180467420 (sub_180467420.c)
 *     sub_1805015C0 @ 0x1805015C0 (sub_1805015C0.c)
 *     sub_180502934 @ 0x180502934 (sub_180502934.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803CE3A8 @ 0x1803CE3A8 (sub_1803CE3A8.c)
 *     sub_180420484 @ 0x180420484 (sub_180420484.c)
 */

bool __fastcall sub_180502798(__int64 a1, signed __int32 a2)
{
  bool v2; // bl
  __int64 v4; // rbx

  v2 = 0;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 44), a2, 0) )
  {
    v4 = a1 + 32;
    sub_180008184((__int64 *)(a1 + 32));
    GetRestrictedErrorInfo(v4);
    v2 = sub_1803CE3A8(a1, 3);
    if ( v2 )
      sub_180420484(a1);
  }
  return v2;
}
