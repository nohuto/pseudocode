/*
 * XREFs of sub_1804B14B0 @ 0x1804B14B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B1A3C @ 0x1804B1A3C (sub_1804B1A3C.c)
 */

__int64 __fastcall sub_1804B14B0(__int64 a1)
{
  __int64 v2; // rdi

  *(_BYTE *)(a1 + 155) = 1;
  sub_1804B1A3C();
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 168LL))(*(_QWORD *)(a1 + 56), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 296LL))(*(_QWORD *)(a1 + 56));
    sub_180008184((__int64 *)(a1 + 56));
  }
  return 0LL;
}
