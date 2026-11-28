/*
 * XREFs of sub_18031F118 @ 0x18031F118
 * Callers:
 *     sub_180314AB0 @ 0x180314AB0 (sub_180314AB0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308B04 @ 0x180308B04 (sub_180308B04.c)
 *     sub_180309088 @ 0x180309088 (sub_180309088.c)
 */

char __fastcall sub_18031F118(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // eax
  DirectUI::Element *v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 408LL) && sub_18030546C(a1) )
  {
    v7 = a1;
    v2 = sub_18030546C(a1);
    sub_180309088(v2 + 192, (__int64)&v7);
    v7 = a1;
    v3 = sub_18030546C(a1);
    sub_180308B04(v3 + 216, (__int64)&v7);
  }
  v4 = 2 * (*(_DWORD *)(a1 + 1016) + 20);
  v5 = *(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( v5 )
  {
    LOBYTE(v4) = DirectUI::Element::GetKeyWithin(v5);
    if ( (_BYTE)v4 )
      LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
  }
  return v4;
}
