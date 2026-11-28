/*
 * XREFs of sub_1802345F0 @ 0x1802345F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1802357C4 @ 0x1802357C4 (sub_1802357C4.c)
 *     sub_180236078 @ 0x180236078 (sub_180236078.c)
 *     sub_180236230 @ 0x180236230 (sub_180236230.c)
 *     sub_1802362C0 @ 0x1802362C0 (sub_1802362C0.c)
 *     sub_1802364A4 @ 0x1802364A4 (sub_1802364A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802345F0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int64 v9; // r8
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v14[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v5 = a1 + 104;
  if ( (unsigned int)sub_1802362C0(a1 + 104) )
  {
    v17 = 0LL;
    sub_1800C6098(a1 + 40, (__int64)v14);
    v7 = sub_180236078(v5, a3, &v16);
    v6 = v7;
    if ( v7 >= 0 )
    {
      sub_1800CA7D0(&v17);
      v7 = sub_180236230(v5, a3, &v17);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v10 = v16 & 0xFE;
        LOBYTE(v9) = v16 & 0xFE;
        v7 = sub_1802364A4(v5, a3, v9);
        v6 = v7;
        if ( v7 >= 0 )
        {
          LOBYTE(v11) = v10;
          v7 = sub_1802357C4(v12, v11, v17);
          v6 = v7;
          if ( v7 >= 0 )
          {
            v6 = 0;
            goto LABEL_13;
          }
          v8 = 130;
        }
        else
        {
          v8 = 129;
        }
      }
      else
      {
        v8 = 127;
      }
    }
    else
    {
      v8 = 126;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v7);
LABEL_13:
    sub_18014542C(v14);
    sub_1800CA7D0(&v17);
    return v6;
  }
  v6 = -2147024891;
  sub_1800E45D0((int)retaddr, 120, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", -2147024891);
  return v6;
}
