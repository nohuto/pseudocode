/*
 * XREFs of sub_1802834B0 @ 0x1802834B0
 * Callers:
 *     sub_180283C70 @ 0x180283C70 (sub_180283C70.c)
 * Callees:
 *     sub_180020AF8 @ 0x180020AF8 (sub_180020AF8.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802833B0 @ 0x1802833B0 (sub_1802833B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802834B0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h]
  volatile signed __int32 *v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h]

  v10 = a2;
  v11 = 0LL;
  v2 = sub_180020AF8(a1 + 32, (__int64)&v11);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = v10;
    sub_1802833B0(&v9);
    if ( v9 )
    {
      v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v11 + 24LL))(v11, v9);
      v3 = v6;
      if ( v6 >= 0 )
      {
LABEL_8:
        sub_180048AE4(&v9);
        goto LABEL_9;
      }
      v4 = v6;
      v5 = 47;
    }
    else
    {
      v3 = -2147024882;
      v4 = -2147024882;
      v5 = 44;
    }
    sub_1800E45D0((int)retaddr, v5, (int)"Shell\\inc\\CreationThreadDispatcher.h", v4);
    goto LABEL_8;
  }
  sub_1800E45D0((int)retaddr, 37, (int)"Shell\\inc\\CreationThreadDispatcher.h", v2);
LABEL_9:
  sub_18013F674(&v11);
  return v3;
}
