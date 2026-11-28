/*
 * XREFs of sub_1805B8A80 @ 0x1805B8A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

__int64 __fastcall sub_1805B8A80(__int64 a1)
{
  __int64 v2; // rbp
  __int64 result; // rax
  __int64 v4; // rdi

  if ( a1 == 8 )
    v2 = 0LL;
  else
    v2 = a1 + 8;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 168LL))(*(_QWORD *)(a1 + 64), v2);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), 0LL);
  sub_180008184((__int64 *)(a1 + 80));
  sub_1801EBE40((_QWORD *)(a1 + 736));
  sub_180008184((__int64 *)(a1 + 704));
  sub_180008184((__int64 *)(a1 + 696));
  result = sub_180008184((__int64 *)(a1 + 688));
  v4 = *(_QWORD *)(a1 + 336);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 72LL))(*(_QWORD *)(a1 + 336));
    return sub_180008184((__int64 *)(a1 + 336));
  }
  return result;
}
