/*
 * XREFs of sub_1802BABB0 @ 0x1802BABB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7BF8 @ 0x1800D7BF8 (sub_1800D7BF8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BABB0(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 5 )
  {
    v3 = a1 - 80;
    if ( sub_1800D7BF8(a1 - 80) )
    {
      if ( v3 )
        v4 = a1 - 16;
      else
        v4 = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 48), v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 394;
LABEL_8:
        sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v5);
        return v6;
      }
    }
    else
    {
      if ( v3 )
        v9 = a1 - 16;
      else
        v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), v9);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 398;
        goto LABEL_8;
      }
    }
  }
  return 0LL;
}
