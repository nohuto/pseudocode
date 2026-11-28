/*
 * XREFs of sub_1802D7AF4 @ 0x1802D7AF4
 * Callers:
 *     sub_1802D71D0 @ 0x1802D71D0 (sub_1802D71D0.c)
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D7AF4(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi

  v1 = (__int64 *)(a1 + 184);
  *(_BYTE *)(a1 + 265) = 1;
  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 80LL))(*v1);
    result = sub_180008184(v1);
  }
  v5 = *(_QWORD *)(a1 + 176);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 584LL))(*(_QWORD *)(a1 + 176));
    result = sub_180008184((__int64 *)(a1 + 176));
  }
  v6 = *(_QWORD *)(a1 + 168);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 176LL))(*(_QWORD *)(a1 + 168));
    result = sub_180008184((__int64 *)(a1 + 168));
  }
  v7 = *(_QWORD *)(a1 + 160);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 32LL))(*(_QWORD *)(a1 + 160));
    return sub_180008184((__int64 *)(a1 + 160));
  }
  return result;
}
