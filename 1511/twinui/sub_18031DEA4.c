/*
 * XREFs of sub_18031DEA4 @ 0x18031DEA4
 * Callers:
 *     sub_18030E660 @ 0x18030E660 (sub_18030E660.c)
 *     sub_1803129E0 @ 0x1803129E0 (sub_1803129E0.c)
 *     sub_180312A20 @ 0x180312A20 (sub_180312A20.c)
 *     sub_180313D20 @ 0x180313D20 (sub_180313D20.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

_QWORD *__fastcall sub_18031DEA4(__int64 a1, char a2)
{
  _QWORD *result; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  result = *(_QWORD **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( !result[51] )
  {
    result = (_QWORD *)sub_18030546C(a1);
    if ( result )
    {
      result = (_QWORD *)(sub_18030546C(a1) + 216);
      if ( result )
      {
        v5 = sub_18030546C(a1);
        result = (_QWORD *)sub_1802EE768(v5 + 216, a1 + 380, &v7);
        if ( (int)result >= 0 )
        {
          if ( v7 )
          {
            result = (_QWORD *)sub_180309F88(v7);
            if ( result )
            {
              LOBYTE(v6) = a2;
              result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, __int64))(*result + 64LL))(result, v6);
              if ( (_BYTE)result )
                return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 440LL))(a1 + 8);
            }
          }
        }
      }
    }
  }
  return result;
}
