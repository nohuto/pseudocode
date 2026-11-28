/*
 * XREFs of sub_18034B2D4 @ 0x18034B2D4
 * Callers:
 *     sub_180349A00 @ 0x180349A00 (sub_180349A00.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_180349D20 @ 0x180349D20 (sub_180349D20.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_180348C00 @ 0x180348C00 (sub_180348C00.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18034B2D4(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  void (__fastcall ***v5)(_QWORD); // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (void (__fastcall ***)(_QWORD))sub_180348C00(a2);
  if ( v5 )
  {
    (**v5)(v5);
    v4 = sub_18032462C(&v11);
    if ( v4 >= 0 )
    {
      v6 = a2;
      v7 = v11;
      v4 = GsDriverEntry_0(v11, v6);
      if ( v4 >= 0 )
      {
        v4 = 0;
        v8 = a1[19];
        if ( v8 != a1[21] || (v4 = sub_18051ECDC(a1 + 18, v8 + 1), v4 >= 0) )
        {
          v9 = (_QWORD *)(a1[18] + 8 * a1[19]++);
          if ( v9 )
            *v9 = v7;
        }
      }
    }
  }
  return (unsigned int)v4;
}
