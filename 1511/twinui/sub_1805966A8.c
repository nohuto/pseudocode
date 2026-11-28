/*
 * XREFs of sub_1805966A8 @ 0x1805966A8
 * Callers:
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180156C34 @ 0x180156C34 (sub_180156C34.c)
 *     sub_180157F2C @ 0x180157F2C (sub_180157F2C.c)
 */

bool sub_1805966A8()
{
  bool v0; // bl
  _WORD *v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  v0 = 0;
  if ( sub_180157F2C() && (SHRestricted(REST_NOCHANGESTARMENU) || (unsigned int)SHCORE_190(&unk_1806A6B68)) )
    v0 = 1;
  if ( sub_180156C34() )
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    v0 = v0
      || (sub_1800C57DC((__int64)&v2),
          v3 = -1LL,
          v4 = -1LL,
          (int)PolicyManager_GetPolicyString(L"Start", L"StartLayout", &v2) >= 0)
      && sub_18004C550(&v2);
    sub_1800C57DC((__int64)&v2);
  }
  return v0;
}
