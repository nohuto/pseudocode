/*
 * XREFs of sub_180007F40 @ 0x180007F40
 * Callers:
 *     sub_180007E44 @ 0x180007E44 (sub_180007E44.c)
 * Callees:
 *     sub_18002DFD0 @ 0x18002DFD0 (sub_18002DFD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180007F40(__int64 a1)
{
  __int64 v2; // rsi

  sub_18002DFD0();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805ED548;
  *(_QWORD *)(a1 + 8) = off_1805ED520;
  *(_DWORD *)(a1 + 180) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805ED548;
  *(_QWORD *)(a1 + 8) = off_1805ED520;
  return a1;
}
