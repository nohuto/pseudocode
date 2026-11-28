/*
 * XREFs of sub_1800AC220 @ 0x1800AC220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D42A8 @ 0x1800D42A8 (sub_1800D42A8.c)
 *     sub_180290F4C @ 0x180290F4C (sub_180290F4C.c)
 */

__int64 __fastcall sub_1800AC220(__int64 a1, int a2, __int64 a3, const WCHAR *a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx

  if ( a2 == 26 )
  {
    if ( !a4 || CompareStringOrdinal(a4, -1, L"ImmersiveColorSet", -1, 0) != 2 )
      return 0LL;
    v6 = a1 - 48;
    v7 = 0LL;
LABEL_11:
    sub_180290F4C(v6, v7);
    return 0LL;
  }
  if ( a2 == 798 )
  {
    v6 = a1 - 48;
    v7 = 1LL;
    goto LABEL_11;
  }
  if ( a2 == 1025 && a3 == a1 - 48 )
    sub_1800D42A8(a1 + 224, a1 - 48, (unsigned int)a4);
  return 0LL;
}
