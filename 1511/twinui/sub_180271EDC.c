/*
 * XREFs of sub_180271EDC @ 0x180271EDC
 * Callers:
 *     sub_180272110 @ 0x180272110 (sub_180272110.c)
 *     sub_1802723A0 @ 0x1802723A0 (sub_1802723A0.c)
 *     sub_180272490 @ 0x180272490 (sub_180272490.c)
 *     sub_180272500 @ 0x180272500 (sub_180272500.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026C578 @ 0x18026C578 (sub_18026C578.c)
 */

__int64 __fastcall sub_180271EDC(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]

  v5 = a5;
  v6 = 0;
  if ( a5 )
  {
    a5 = 0LL;
    sub_180008184(&a5);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &a5);
    if ( v6 >= 0 )
    {
      v12 = a1;
      v13 = a3;
      v14 = a4;
      v15 = v5;
      v6 = sub_18026C578(a5, (__int64)&v12);
    }
    sub_180008184(&a5);
  }
  return (unsigned int)v6;
}
