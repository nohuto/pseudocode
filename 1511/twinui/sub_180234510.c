/*
 * XREFs of sub_180234510 @ 0x180234510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180236230 @ 0x180236230 (sub_180236230.c)
 *     sub_1802362C0 @ 0x1802362C0 (sub_1802362C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180234510(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1 + 104;
  if ( (unsigned int)sub_1802362C0(a1 + 104) )
  {
    v10 = 0LL;
    sub_1800CA7D0(&v10);
    v6 = sub_180236230(v4, a3, &v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 120LL))(v10, 0LL);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 142;
    }
    else
    {
      v7 = 140;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
LABEL_9:
    sub_1800CA7D0(&v10);
    return v5;
  }
  v5 = -2147024891;
  sub_1800E45D0((int)retaddr, 137, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", -2147024891);
  return v5;
}
