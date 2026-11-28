/*
 * XREFs of sub_18053D380 @ 0x18053D380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 */

__int64 __fastcall sub_18053D380(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL))(v2, a2, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
    if ( v5 >= 0 && v7 == 1 )
      v5 = sub_18053CED4(a1, a2);
  }
  sub_1801E4590(&v8);
  return (unsigned int)v5;
}
