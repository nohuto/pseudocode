/*
 * XREFs of sub_18049BF7C @ 0x18049BF7C
 * Callers:
 *     sub_18049BFA8 @ 0x18049BFA8 (sub_18049BFA8.c)
 * Callees:
 *     sub_18049C204 @ 0x18049C204 (sub_18049C204.c)
 */

__int64 __fastcall sub_18049BF7C(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_18049C204();
  return a1;
}
