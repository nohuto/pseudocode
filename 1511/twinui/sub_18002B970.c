/*
 * XREFs of sub_18002B970 @ 0x18002B970
 * Callers:
 *     sub_18002B838 @ 0x18002B838 (sub_18002B838.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B970(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_180076228();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F9658;
  *(_QWORD *)(a1 + 200) = &off_180657F20;
  *(_QWORD *)a1 = off_1805F93C0;
  *(_QWORD *)(a1 + 200) = off_1805F9390;
  *(_DWORD *)(a1 + 212) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F90F8;
  *(_QWORD *)(a1 + 200) = off_1805F90C8;
  result = a1;
  *(_DWORD *)(a1 + 220) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 384) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_BYTE *)(a1 + 396) = 1;
  return result;
}
