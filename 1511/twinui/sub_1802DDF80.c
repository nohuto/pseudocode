/*
 * XREFs of sub_1802DDF80 @ 0x1802DDF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF230 @ 0x1802DF230 (sub_1802DF230.c)
 *     sub_180566D74 @ 0x180566D74 (sub_180566D74.c)
 */

__int64 __fastcall sub_1802DDF80(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 256) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *(_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 256) = a2;
    sub_180008184(&v7);
  }
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (int)sub_180566D74(*(_QWORD *)(a1 + 256), &unk_1806B7578, &unk_1806B7558, &v6) >= 0 )
    sub_1802DF230(a1 - 24, v6);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 40LL))(
         *(_QWORD *)(a1 + 168),
         *(_QWORD *)(a1 + 256));
  sub_180008184(&v6);
  return v4;
}
