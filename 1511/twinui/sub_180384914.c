/*
 * XREFs of sub_180384914 @ 0x180384914
 * Callers:
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180384C80 @ 0x180384C80 (sub_180384C80.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 */

__int64 __fastcall sub_180384914(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067BDC0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18067C168;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_180389514(a1 + 24);
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_DWORD *)(a1 + 352) = 0;
  *(_QWORD *)(a1 + 356) = 0x10000LL;
  *(_DWORD *)(a1 + 364) = 0;
  *(_BYTE *)(a1 + 368) = 0;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 204) = 0LL;
  *(_QWORD *)(a1 + 212) = 0LL;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  sub_180384C80(a1);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  return a1;
}
