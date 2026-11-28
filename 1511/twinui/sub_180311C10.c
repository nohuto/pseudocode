/*
 * XREFs of sub_180311C10 @ 0x180311C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_180311C10(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 256) + 24LL))(
         *(_QWORD *)(a1 + 256),
         a2,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 88LL))(*(_QWORD *)(a1 + 224), v8);
    if ( v5 >= 0 )
    {
      if ( sub_18030546C(a1 - 16) )
      {
        v6 = sub_18030546C(a1 - 16);
        v5 = sub_1802EE768(v6 + 216, (__int64)&v8, a3);
        if ( !*a3 )
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v5;
}
