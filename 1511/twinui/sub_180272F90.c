/*
 * XREFs of sub_180272F90 @ 0x180272F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026B5E0 @ 0x18026B5E0 (sub_18026B5E0.c)
 */

__int64 __fastcall sub_180272F90(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = sub_18026B5E0((_QWORD *)(a1 + 104), &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, a2, a3);
  sub_180008184(&v7);
  return (unsigned int)v5;
}
