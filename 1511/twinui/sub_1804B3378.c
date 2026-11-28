/*
 * XREFs of sub_1804B3378 @ 0x1804B3378
 * Callers:
 *     sub_1804B2E00 @ 0x1804B2E00 (sub_1804B2E00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B359C @ 0x1804B359C (sub_1804B359C.c)
 */

__int64 __fastcall sub_1804B3378(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 32) == 36 )
  {
    if ( !*(_QWORD *)(a1 + 328) )
      return result;
    sub_1804B359C(a1);
    v4 = *(_QWORD *)(a1 + 328);
    goto LABEL_7;
  }
  if ( *(_WORD *)(a2 + 32) == 35 && *(_QWORD *)(a1 + 336) )
  {
    sub_1804B359C(a1);
    v4 = *(_QWORD *)(a1 + 336);
LABEL_7:
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return result;
}
