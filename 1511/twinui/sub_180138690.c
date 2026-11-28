/*
 * XREFs of sub_180138690 @ 0x180138690
 * Callers:
 *     sub_18013856C @ 0x18013856C (sub_18013856C.c)
 * Callees:
 *     sub_1801386F8 @ 0x1801386F8 (sub_1801386F8.c)
 */

__int64 __fastcall sub_180138690(__int64 a1)
{
  sub_1801386F8();
  *(_QWORD *)a1 = &off_180615C70;
  *(_QWORD *)(a1 + 32) = off_180615C08;
  *(_QWORD *)(a1 + 40) = off_180615BE8;
  *(_QWORD *)(a1 + 80) = off_180615BB0;
  *(_QWORD *)(a1 + 88) = off_180615B68;
  *(_DWORD *)(a1 + 120) = _InterlockedIncrement(&dword_18075A1E4);
  return a1;
}
