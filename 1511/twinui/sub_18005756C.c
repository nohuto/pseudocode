/*
 * XREFs of sub_18005756C @ 0x18005756C
 * Callers:
 *     sub_18005704C @ 0x18005704C (sub_18005704C.c)
 *     sub_1800570F0 @ 0x1800570F0 (sub_1800570F0.c)
 *     sub_1802304B0 @ 0x1802304B0 (sub_1802304B0.c)
 *     sub_180368680 @ 0x180368680 (sub_180368680.c)
 *     sub_180368760 @ 0x180368760 (sub_180368760.c)
 *     sub_180369120 @ 0x180369120 (sub_180369120.c)
 *     sub_180369200 @ 0x180369200 (sub_180369200.c)
 *     sub_18036E6CC @ 0x18036E6CC (sub_18036E6CC.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 *     sub_180546DD8 @ 0x180546DD8 (sub_180546DD8.c)
 *     sub_18056E0D0 @ 0x18056E0D0 (sub_18056E0D0.c)
 *     sub_18058A51C @ 0x18058A51C (sub_18058A51C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005756C(_WORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    v3 = a2;
    result = 0LL;
    if ( !a2 )
      goto LABEL_12;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    if ( !v3 )
LABEL_12:
      result = 2147942487LL;
    if ( a3 )
    {
      if ( (int)result < 0 )
        *a3 = 0LL;
      else
        *a3 = a2 - v3;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
