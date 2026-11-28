/*
 * XREFs of sub_1800AE9EC @ 0x1800AE9EC
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 *     sub_18026AE74 @ 0x18026AE74 (sub_18026AE74.c)
 *     sub_180298B90 @ 0x180298B90 (sub_180298B90.c)
 *     sub_180299250 @ 0x180299250 (sub_180299250.c)
 *     sub_18029DD10 @ 0x18029DD10 (sub_18029DD10.c)
 *     sub_18029E6A0 @ 0x18029E6A0 (sub_18029E6A0.c)
 *     sub_1802A25C0 @ 0x1802A25C0 (sub_1802A25C0.c)
 *     sub_1802A6260 @ 0x1802A6260 (sub_1802A6260.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 *     sub_18059D0C0 @ 0x18059D0C0 (sub_18059D0C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AE9EC(HSTRING a1, HSTRING a2)
{
  HRESULT v2; // eax
  INT32 result; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  v2 = WindowsCompareStringOrdinal(a1, a2, &result);
  if ( v2 < 0 )
  {
    RaiseException(v2, 1u, 0, 0LL);
    JUMPOUT(0x180192BBELL);
  }
  return (unsigned int)result;
}
