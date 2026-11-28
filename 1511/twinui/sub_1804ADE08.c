/*
 * XREFs of sub_1804ADE08 @ 0x1804ADE08
 * Callers:
 *     sub_1804ADA10 @ 0x1804ADA10 (sub_1804ADA10.c)
 *     sub_1804AE104 @ 0x1804AE104 (sub_1804AE104.c)
 *     sub_1804AE1BC @ 0x1804AE1BC (sub_1804AE1BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804ADDCC @ 0x1804ADDCC (sub_1804ADDCC.c)
 */

void __fastcall sub_1804ADE08(__int64 a1)
{
  __int64 v2; // rdi

  *(_BYTE *)(a1 + 234) = 1;
  sub_1804ADDCC(a1);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 168LL))(*(_QWORD *)(a1 + 56), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 296LL))(*(_QWORD *)(a1 + 56));
    sub_180008184((__int64 *)(a1 + 56));
  }
}
