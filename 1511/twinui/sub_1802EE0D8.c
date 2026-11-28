/*
 * XREFs of sub_1802EE0D8 @ 0x1802EE0D8
 * Callers:
 *     sub_1802EF820 @ 0x1802EF820 (sub_1802EF820.c)
 *     sub_1802F1230 @ 0x1802F1230 (sub_1802F1230.c)
 *     sub_1802F154C @ 0x1802F154C (sub_1802F154C.c)
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 *     sub_1802F7E68 @ 0x1802F7E68 (sub_1802F7E68.c)
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 *     sub_18033D52C @ 0x18033D52C (sub_18033D52C.c)
 *     sub_1805B1738 @ 0x1805B1738 (sub_1805B1738.c)
 *     sub_1805B1844 @ 0x1805B1844 (sub_1805B1844.c)
 *     sub_1805B189C @ 0x1805B189C (sub_1805B189C.c)
 *     sub_1805B18F4 @ 0x1805B18F4 (sub_1805B18F4.c)
 *     sub_1805B1948 @ 0x1805B1948 (sub_1805B1948.c)
 *     sub_1805B199C @ 0x1805B199C (sub_1805B199C.c)
 *     sub_1805B26B0 @ 0x1805B26B0 (sub_1805B26B0.c)
 *     sub_1805B2904 @ 0x1805B2904 (sub_1805B2904.c)
 *     sub_1805B34D0 @ 0x1805B34D0 (sub_1805B34D0.c)
 *     sub_1805B64D0 @ 0x1805B64D0 (sub_1805B64D0.c)
 *     sub_1805B6E80 @ 0x1805B6E80 (sub_1805B6E80.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BC308 @ 0x1805BC308 (sub_1805BC308.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 * Callees:
 *     sub_18034C798 @ 0x18034C798 (sub_18034C798.c)
 */

__int64 __fastcall sub_1802EE0D8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  if ( *a1 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
    return *(_DWORD *)sub_18034C798(v3, *(unsigned int *)(v2 + 4), a2) != 1 ? 0x8002802B : 0;
  else
    return 2147647531LL;
}
