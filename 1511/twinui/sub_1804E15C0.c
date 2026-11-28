/*
 * XREFs of sub_1804E15C0 @ 0x1804E15C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DCB20 @ 0x1801DCB20 (sub_1801DCB20.c)
 *     sub_1801DCB80 @ 0x1801DCB80 (sub_1801DCB80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E15C0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0uLL;
  v5 = a1 - 64;
  v6 = sub_1801DCB80((__int64 *)(a1 - 64), a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    sub_1800CA7D0(&v15);
    v8 = sub_1801DCB20(v5, a2, (__int64)&v15);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 326;
LABEL_7:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v8);
LABEL_18:
      sub_1800CA7D0(&v15);
      return v7;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 104LL))(v15, 7LL, 1LL);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 327;
      goto LABEL_7;
    }
    v16 = 0LL;
    v10 = v15;
    sub_180008184(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, &v16);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 1LL, 0LL);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 1LL);
        v7 = v11;
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v15 + 112LL))(v15, a3);
          v7 = v11;
          if ( v11 >= 0 )
          {
LABEL_17:
            sub_180008184(&v16);
            goto LABEL_18;
          }
          v12 = 335;
        }
        else
        {
          v12 = 332;
        }
      }
      else
      {
        v12 = 331;
      }
    }
    else
    {
      v12 = 330;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v11);
    goto LABEL_17;
  }
  sub_1800E45D0((int)retaddr, 320, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v6);
  return v7;
}
