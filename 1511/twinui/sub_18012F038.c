/*
 * XREFs of sub_18012F038 @ 0x18012F038
 * Callers:
 *     sub_1800C0F20 @ 0x1800C0F20 (sub_1800C0F20.c)
 *     sub_18012EF40 @ 0x18012EF40 (sub_18012EF40.c)
 * Callees:
 *     sub_18012F084 @ 0x18012F084 (sub_18012F084.c)
 */

__int64 __fastcall sub_18012F038(__int64 a1)
{
  _DWORD *v2; // rcx

  *(_QWORD *)a1 = off_180613340;
  v2 = (_DWORD *)(a1 + 8);
  *v2 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_18012F084(v2, a1 + 16);
  SHSetThreadRef(*(IUnknown **)(a1 + 16));
  return a1;
}
