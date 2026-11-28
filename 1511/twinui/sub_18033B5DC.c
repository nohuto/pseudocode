/*
 * XREFs of sub_18033B5DC @ 0x18033B5DC
 * Callers:
 *     sub_180314690 @ 0x180314690 (sub_180314690.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_18033BA3C @ 0x18033BA3C (sub_18033BA3C.c)
 *     sub_18033BC70 @ 0x18033BC70 (sub_18033BC70.c)
 */

__int64 __fastcall sub_18033B5DC(__int64 *a1, unsigned int a2)
{
  int v4; // esi
  __int64 *v5; // rcx
  __int64 *v6; // rcx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 80LL))(*a1) )
  {
    v4 = sub_18033BA3C(a1, a2, &v8);
    if ( v4 >= 0 )
    {
      v5 = a1 + 22;
      if ( v8 )
        v4 = sub_1802EDD78(v5, (__int64)&v9);
      else
        sub_1802F0274(v5, (__int64)&v9);
      if ( v4 >= 0 )
      {
        v4 = sub_18033BC70(a1, a2, &v8);
        if ( v4 >= 0 )
        {
          v6 = a1 + 23;
          if ( v8 )
            return (unsigned int)sub_1802EDD78(v6, (__int64)&v9);
          else
            sub_1802F0274(v6, (__int64)&v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
