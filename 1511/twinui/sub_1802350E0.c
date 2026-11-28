/*
 * XREFs of sub_1802350E0 @ 0x1802350E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802357C4 @ 0x1802357C4 (sub_1802357C4.c)
 *     sub_180235808 @ 0x180235808 (sub_180235808.c)
 *     sub_180236078 @ 0x180236078 (sub_180236078.c)
 *     sub_1802364A4 @ 0x1802364A4 (sub_1802364A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802350E0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // di
  __int64 v14; // r8
  unsigned int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  char v20; // [rsp+68h] [rbp+28h] BYREF
  char v21; // [rsp+78h] [rbp+38h] BYREF

  v18[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v17 = 0LL;
  sub_1800CA7D0(&v17);
  v6 = (**a2)(a2, &unk_18060E218, &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v21);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 319;
      goto LABEL_5;
    }
    sub_1800C6098(a1 + 120, (__int64)v18);
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 48LL))(v17, &v16);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = sub_180236078(a1 + 184, v16, &v20);
      v7 = v9;
      if ( v9 >= 0 )
      {
        if ( v21 )
        {
          v13 = v20 | 2;
          LOBYTE(v11) = v20 | 2;
          v9 = sub_180235808(v12, v11, v17);
          v7 = v9;
          if ( v9 < 0 )
          {
            v10 = 333;
            goto LABEL_15;
          }
        }
        else
        {
          v13 = v20 & 0xFD;
          LOBYTE(v11) = v20 & 0xFD;
          v9 = sub_1802357C4(v12, v11, v17);
          v7 = v9;
          if ( v9 < 0 )
          {
            v10 = 339;
            goto LABEL_15;
          }
        }
        LOBYTE(v14) = v13;
        sub_1802364A4(a1 + 184, v16, v14);
        sub_18014542C(v18);
        v7 = 0;
        goto LABEL_17;
      }
      v10 = 328;
    }
    else
    {
      v10 = 327;
    }
LABEL_15:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v9);
    sub_18014542C(v18);
    goto LABEL_17;
  }
  v8 = 316;
LABEL_5:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
LABEL_17:
  sub_1800CA7D0(&v17);
  return v7;
}
