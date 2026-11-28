/*
 * XREFs of sub_18047A9C8 @ 0x18047A9C8
 * Callers:
 *     sub_18047B824 @ 0x18047B824 (sub_18047B824.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180556368 @ 0x180556368 (sub_180556368.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18047A9C8(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  WindowsCompareStringOrdinal(v3, v2, &result);
  return result != 0;
}
