/*
 * XREFs of sub_1802E0AB0 @ 0x1802E0AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5EE8 @ 0x1802D5EE8 (sub_1802D5EE8.c)
 */

__int64 __fastcall sub_1802E0AB0(__int64 a1, __int64 a2, bool *a3)
{
  int v5; // eax
  int v6; // ebx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v5 = sub_1802D5EE8((_QWORD *)(a1 + 32), &v9);
  v8 = 0;
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 72LL))(v9, a2, &v8);
    if ( v6 >= 0 )
      *a3 = v8 == 1;
  }
  sub_180008184(&v9);
  return (unsigned int)v6;
}
