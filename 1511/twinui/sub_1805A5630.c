/*
 * XREFs of sub_1805A5630 @ 0x1805A5630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A5630(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax

  v3 = *(void **)(a3 + 8);
  if ( v3 == off_18075DF80 )
    goto LABEL_4;
  if ( v3 == off_18075DF68 )
  {
    if ( *(_DWORD *)(a3 + 32) == 1 )
LABEL_4:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 32LL))(a1 - 8);
  }
  else if ( v3 == off_18075DF90 )
  {
    *(_BYTE *)(a1 + 27) = 1;
  }
  return 0LL;
}
