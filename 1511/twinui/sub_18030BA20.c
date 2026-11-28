/*
 * XREFs of sub_18030BA20 @ 0x18030BA20
 * Callers:
 *     sub_18030A9E0 @ 0x18030A9E0 (sub_18030A9E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A1E0 @ 0x18030A1E0 (sub_18030A1E0.c)
 */

char __fastcall sub_18030BA20(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  int (__fastcall ***v5)(_QWORD); // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = a2;
  if ( sub_18030546C(v2) )
  {
    v4 = sub_18030546C(v2);
    if ( (int)sub_1802EE768(v4 + 216, (__int64)&v7, &v9) >= 0 )
    {
      if ( v9 )
      {
        v5 = (int (__fastcall ***)(_QWORD))sub_18030A1E0(v9);
        if ( v5 )
        {
          if ( (**v5)(v5) >= 0 )
            sub_1802EDD78((__int64 *)(*a1 + 624), (__int64)&v8);
        }
      }
    }
  }
  return 1;
}
