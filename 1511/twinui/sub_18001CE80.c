/*
 * XREFs of sub_18001CE80 @ 0x18001CE80
 * Callers:
 *     sub_18001C8F0 @ 0x18001C8F0 (sub_18001C8F0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CE80(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rsi
  _QWORD *v4; // r15
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 24);
  *(_QWORD *)a1 = &off_180657F50;
  sub_1800968B0(a1 + 24);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F1640;
  *(_DWORD *)(a1 + 52) = 1;
  v4 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = off_1805F1620;
  *(_QWORD *)(a1 + 16) = off_1805F15F8;
  *v2 = off_1805F14F0;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1805F1580;
  *v4 = off_1805F1560;
  *(_QWORD *)(a1 + 16) = off_1805F1538;
  *v2 = off_1805F14F0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = v4;
  sub_18009DAEC(a1 + 112);
  *(_DWORD *)(a1 + 160) = _InterlockedIncrement(&dword_18075A1E4);
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  return result;
}
