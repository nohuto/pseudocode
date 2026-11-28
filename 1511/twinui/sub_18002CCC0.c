/*
 * XREFs of sub_18002CCC0 @ 0x18002CCC0
 * Callers:
 *     sub_18000547C @ 0x18000547C (sub_18000547C.c)
 * Callees:
 *     sub_1800670D0 @ 0x1800670D0 (sub_1800670D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002CCC0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi

  v1 = *(_QWORD *)(a1 + 2504);
  if ( !v1 )
    return 1;
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 408LL);
  if ( v2 == sub_1800670D0 )
    return sub_1800670D0(*(_QWORD *)(a1 + 2504));
  else
    return v2(*(_QWORD *)(a1 + 2504));
}
