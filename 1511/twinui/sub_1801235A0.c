/*
 * XREFs of sub_1801235A0 @ 0x1801235A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180123638 @ 0x180123638 (sub_180123638.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801235A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    sub_1800E45D0((int)retaddr, 322, (int)"shell\\twinui\\launcher\\frame\\launcher.h", -2147221232);
    return v7;
  }
  v11 = 0LL;
  sub_1800CA7D0((__int64 *)&v11);
  v6 = sub_180123638(&v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 327;
LABEL_9:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\launcher\\frame\\launcher.h", v6);
    goto LABEL_4;
  }
  v6 = (**v11)(v11, a3, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 335;
    goto LABEL_9;
  }
LABEL_4:
  sub_1800CA7D0((__int64 *)&v11);
  return v7;
}
