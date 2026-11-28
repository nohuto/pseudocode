/*
 * XREFs of sub_180275140 @ 0x180275140
 * Callers:
 *     sub_18027526C @ 0x18027526C (sub_18027526C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180275140(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
    *a2 = v5;
  return (unsigned int)v3;
}
