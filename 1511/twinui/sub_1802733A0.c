/*
 * XREFs of sub_1802733A0 @ 0x1802733A0
 * Callers:
 *     sub_18015FBC0 @ 0x18015FBC0 (sub_18015FBC0.c)
 *     sub_18015FBD0 @ 0x18015FBD0 (sub_18015FBD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026B5E0 @ 0x18026B5E0 (sub_18026B5E0.c)
 */

__int64 __fastcall sub_1802733A0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  v4 = 0LL;
  v2 = sub_18026B5E0((_QWORD *)(a1 + 104), &v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, v5);
  sub_180008184(&v4);
  return (unsigned int)v2;
}
