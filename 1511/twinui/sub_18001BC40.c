/*
 * XREFs of sub_18001BC40 @ 0x18001BC40
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 */

__int64 __fastcall sub_18001BC40(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = sub_1800C08C0(a1 + 24);
  *(_DWORD *)(a1 + 16) = a3;
  return result;
}
