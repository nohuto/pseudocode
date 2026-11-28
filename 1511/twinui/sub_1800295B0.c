/*
 * XREFs of sub_1800295B0 @ 0x1800295B0
 * Callers:
 *     sub_180029504 @ 0x180029504 (sub_180029504.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800295B0(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801142A0(a1 + 16);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F7B48;
  *(_QWORD *)(a1 + 8) = &off_1805ED240;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = a1 + 8;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 144) = &off_180658300;
  *(_QWORD *)a1 = off_1805F7C60;
  *(_QWORD *)(a1 + 8) = off_1805F7C38;
  *(_QWORD *)(a1 + 120) = off_1805F7C18;
  *(_QWORD *)(a1 + 128) = off_1805F7BF8;
  *(_QWORD *)(a1 + 136) = off_1805F7BD8;
  *(_QWORD *)(a1 + 144) = off_1805F7B90;
  *(_DWORD *)(a1 + 156) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
