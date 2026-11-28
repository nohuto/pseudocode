/*
 * XREFs of sub_1802E73B0 @ 0x1802E73B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E7C8C @ 0x1802E7C8C (sub_1802E7C8C.c)
 */

__int64 __fastcall sub_1802E73B0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  int v5; // ebx
  bool v6; // zf
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v3 = 0;
  v5 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 320LL))(*(_QWORD *)(a1 + 24), v8);
    if ( v5 >= 0 )
    {
      v6 = *(_DWORD *)(a1 + 48) == 1;
      v9 = v10;
      LOBYTE(v3) = !v6;
      sub_1802E7C8C(a1 - 8, 3LL, v3, &v9);
    }
  }
  return (unsigned int)v5;
}
