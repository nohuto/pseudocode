/*
 * XREFs of sub_18000744C @ 0x18000744C
 * Callers:
 *     sub_18000692C @ 0x18000692C (sub_18000692C.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000744C(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801142A0(a1 + 16);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805ED268;
  *(_QWORD *)(a1 + 8) = &off_1805ED240;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = a1 + 8;
  *(_BYTE *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 152) = &off_180658300;
  *(_QWORD *)(a1 + 168) = &off_180657FC0;
  *(_QWORD *)a1 = off_1805ED1E8;
  *(_QWORD *)(a1 + 8) = off_1805ED1C0;
  *(_QWORD *)(a1 + 120) = off_1805ED188;
  *(_QWORD *)(a1 + 128) = off_1805ED168;
  *(_QWORD *)(a1 + 136) = off_1805ED148;
  *(_QWORD *)(a1 + 144) = off_1805ED128;
  *(_QWORD *)(a1 + 152) = off_1805ED0E0;
  *(_QWORD *)(a1 + 160) = off_1805ED0C0;
  *(_QWORD *)(a1 + 168) = off_1805ED0A0;
  *(_QWORD *)(a1 + 176) = off_1805ED078;
  *(_DWORD *)(a1 + 188) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
