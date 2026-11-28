/*
 * XREFs of sub_18047A998 @ 0x18047A998
 * Callers:
 *     sub_18047B4A0 @ 0x18047B4A0 (sub_18047B4A0.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180554A24 @ 0x180554A24 (sub_180554A24.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18047A998(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  WindowsCompareStringOrdinal(v3, v2, &result);
  return result == 0;
}
