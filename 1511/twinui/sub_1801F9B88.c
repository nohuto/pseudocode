/*
 * XREFs of sub_1801F9B88 @ 0x1801F9B88
 * Callers:
 *     sub_1801F7C40 @ 0x1801F7C40 (sub_1801F7C40.c)
 * Callees:
 *     sub_1801F950C @ 0x1801F950C (sub_1801F950C.c)
 */

__int64 __fastcall sub_1801F9B88(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  sub_1801F950C((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = off_18065F740;
  *(_QWORD *)(a1 + 16) = &off_18065EE50;
  *(_QWORD *)(a1 + 24) = off_18065FB88;
  *(_QWORD *)(a1 + 32) = off_18065D628;
  *(_QWORD *)(a1 + 40) = off_180660398;
  *(_QWORD *)(a1 + 48) = off_18065E700;
  *(_QWORD *)(a1 + 104) = off_18065ED50;
  *(_QWORD *)(a1 + 112) = off_18065FFE0;
  *(_QWORD *)(a1 + 120) = off_18065EAC8;
  return a1;
}
