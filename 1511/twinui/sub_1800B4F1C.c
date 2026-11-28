/*
 * XREFs of sub_1800B4F1C @ 0x1800B4F1C
 * Callers:
 *     sub_1800B52BC @ 0x1800B52BC (sub_1800B52BC.c)
 *     sub_180205358 @ 0x180205358 (sub_180205358.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4F1C(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  *(_DWORD *)(a1 + 40) = 0;
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F0288;
  *(_QWORD *)(a1 + 24) = &off_1805F0260;
  *(_QWORD *)(a1 + 32) = &off_1805F0240;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_1805F01E8;
  *(_QWORD *)(a1 + 24) = off_1805F01C0;
  *(_QWORD *)(a1 + 32) = off_1805F01A0;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
