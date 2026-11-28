/*
 * XREFs of sub_1802723A0 @ 0x1802723A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026C728 @ 0x18026C728 (sub_18026C728.c)
 *     sub_180271EDC @ 0x180271EDC (sub_180271EDC.c)
 */

__int64 __fastcall sub_1802723A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  int v10; // ebx
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  sub_180008184((__int64 *)&a5);
  v10 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a2 + 80LL))(a2, &a5);
  if ( v10 >= 0 )
  {
    v12[0] = a1;
    v12[1] = a3;
    v10 = sub_18026C728((__int64)a5, (__int64)v12);
    if ( v10 >= 0 )
    {
      v10 = sub_180271EDC(a1, a2, 2, a3, a4);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), v5);
    }
  }
  sub_180008184((__int64 *)&a5);
  return (unsigned int)v10;
}
