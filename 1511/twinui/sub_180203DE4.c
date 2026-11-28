/*
 * XREFs of sub_180203DE4 @ 0x180203DE4
 * Callers:
 *     sub_1800B72F0 @ 0x1800B72F0 (sub_1800B72F0.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_18023EE40 @ 0x18023EE40 (sub_18023EE40.c)
 *     sub_1802405B0 @ 0x1802405B0 (sub_1802405B0.c)
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 *     sub_1802D3550 @ 0x1802D3550 (sub_1802D3550.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802FAF30 @ 0x1802FAF30 (sub_1802FAF30.c)
 *     sub_180387034 @ 0x180387034 (sub_180387034.c)
 *     sub_18049868C @ 0x18049868C (sub_18049868C.c)
 *     sub_1804CC440 @ 0x1804CC440 (sub_1804CC440.c)
 *     sub_1804CE774 @ 0x1804CE774 (sub_1804CE774.c)
 *     sub_1805511CC @ 0x1805511CC (sub_1805511CC.c)
 *     sub_180557938 @ 0x180557938 (sub_180557938.c)
 *     sub_180579BF0 @ 0x180579BF0 (sub_180579BF0.c)
 *     sub_180579DD0 @ 0x180579DD0 (sub_180579DD0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180203DE4(const WCHAR **a1, const WCHAR *a2, int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v5; // rax
  int v6; // r11d
  const WCHAR *v7; // r8
  const WCHAR *v8; // rcx

  v3 = &pszDefault;
  v5 = a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  v7 = &pszDefault;
  if ( a2 )
    v7 = a2;
  if ( v5 == (const WCHAR *)-1LL )
  {
    v8 = *a1;
    if ( v8 )
    {
      do
        v5 = (const WCHAR *)((char *)v5 + 1);
      while ( v8[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, (int)v5, v7, v6, 1);
}
