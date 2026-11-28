/*
 * XREFs of sub_1803E7EF0 @ 0x1803E7EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E7EF0(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = v2 + 32LL * *(_QWORD *)(a1 + 152);
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8) + 160LL))(*(_QWORD *)(v2 + 8));
    v2 += 32LL;
  }
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 - 48) + 56LL))(
                   *(_QWORD *)(a1 - 48),
                   &v6);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 56LL))(*v4);
  return sub_1800FC5B0(&v6);
}
