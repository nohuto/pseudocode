/*
 * XREFs of sub_1800CB930 @ 0x1800CB930
 * Callers:
 *     sub_1800CC288 @ 0x1800CC288 (sub_1800CC288.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_1800CC008 @ 0x1800CC008 (sub_1800CC008.c)
 *     sub_1800CC030 @ 0x1800CC030 (sub_1800CC030.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 */

__int64 __fastcall sub_1800CB930(__int64 a1)
{
  __int64 result; // rax

  sub_1800CC030();
  sub_1801142A0(a1 + 96);
  *(_QWORD *)a1 = off_1805F2948;
  *(_QWORD *)(a1 + 16) = off_1805F28E0;
  *(_QWORD *)(a1 + 24) = off_1805F28C0;
  *(_QWORD *)(a1 + 64) = off_1805F2888;
  *(_QWORD *)(a1 + 72) = off_1805F2840;
  *(_QWORD *)(a1 + 80) = off_1805F2818;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 144));
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_BYTE *)(a1 + 200) = 0;
  sub_1800CC008(a1 + 208);
  *(_QWORD *)(a1 + 248) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = 0;
  return result;
}
