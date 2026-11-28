/*
 * XREFs of sub_180135E88 @ 0x180135E88
 * Callers:
 *     sub_180135DDC @ 0x180135DDC (sub_180135DDC.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_180136164 @ 0x180136164 (sub_180136164.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180135E88(__int64 a1)
{
  sub_180136164(a1);
  sub_1801142A0(a1 + 80);
  *(_QWORD *)a1 = &off_180615190;
  *(_QWORD *)(a1 + 16) = off_180615128;
  *(_QWORD *)(a1 + 24) = off_180615108;
  *(_QWORD *)(a1 + 64) = off_1806150E0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return a1;
}
