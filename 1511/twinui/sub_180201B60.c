/*
 * XREFs of sub_180201B60 @ 0x180201B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 */

__int64 __fastcall sub_180201B60(__int64 a1, HSTRING a2)
{
  HSTRING v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return sub_18013525C((HSTRING *)(a1 + 48), &v3);
}
