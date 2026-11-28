/*
 * XREFs of sub_1802C4610 @ 0x1802C4610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BD874 @ 0x1802BD874 (sub_1802BD874.c)
 *     sub_1802C1200 @ 0x1802C1200 (sub_1802C1200.c)
 */

__int64 __fastcall sub_1802C4610(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v6; // r8
  _QWORD v8[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v9 = a2;
  v10 = 0LL;
  v5 = sub_1802C1200(a1);
  if ( v5 < 0 || (LOBYTE(v6) = v10, v8[0] = &v9, v8[1] = &v10, v5 = sub_1802BD874(a1, (__int64)v8, v6), v5 < 0) )
  {
    *a3 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    *a3 = v10;
  }
  return (unsigned int)v5;
}
