/*
 * XREFs of sub_180272200 @ 0x180272200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026C650 @ 0x18026C650 (sub_18026C650.c)
 */

__int64 __fastcall sub_180272200(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  int v9; // ebx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  sub_180008184((__int64 *)&a5);
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a2 + 88LL))(a2, &a5);
  if ( v9 >= 0 )
  {
    v11[0] = a1;
    v11[1] = a3;
    v9 = sub_18026C650((__int64)a5, (__int64)v11);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), v5);
  }
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v9;
}
