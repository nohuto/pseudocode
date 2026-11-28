/*
 * XREFs of sub_1804E2060 @ 0x1804E2060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E2E9C @ 0x1800E2E9C (sub_1800E2E9C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1804E2060(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), ...)
{
  unsigned int v4; // ebx
  __int64 v6; // r14
  __int64 v7; // r15
  int v8; // eax
  int v9; // edx
  __int64 v10; // rbx
  int v11; // r13d
  int v12; // r12d
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+90h] [rbp+50h]
  __int64 v18; // [rsp+98h] [rbp+58h]
  __int64 v19; // [rsp+A0h] [rbp+60h]
  va_list va1; // [rsp+A8h] [rbp+68h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v13[1] = -2LL;
  if ( a2 )
  {
    v6 = sub_18013744C((__int64)a2);
    v13[0] = v6;
    sub_180007414(v13);
    if ( v6 )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      v7 = a1 - 64;
      v8 = sub_1800E1D20(v7, a2, &v15);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v10 = v15;
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        v12 = v19;
        if ( v11 != (_DWORD)v19 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, (unsigned int)v19);
          sub_1800E2208(v7, a2);
        }
        if ( v16
          || (v8 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[7])(
                     a2,
                     (__int64 *)va),
              v4 = v8,
              v8 >= 0) )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 224LL))(v6, v18, 0LL);
          v8 = sub_1800E2E9C(v7, (__int64)a2, v16, v18, v11, v12);
          v4 = v8;
          if ( v8 >= 0 )
          {
            sub_180008184(&v15);
            sub_1800CA7D0(v13);
            return 0LL;
          }
          v9 = 453;
        }
        else
        {
          v9 = 441;
        }
      }
      else
      {
        v9 = 429;
      }
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v8);
      sub_180008184(&v15);
    }
    else
    {
      v4 = -2147467263;
      sub_1800E45D0(
        (int)retaddr,
        424,
        (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        -2147467263);
    }
    sub_1800CA7D0(v13);
    return v4;
  }
  if ( v16 )
  {
    v4 = -2147467263;
    sub_1800E45D0(
      (int)retaddr,
      418,
      (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      -2147467263);
    return v4;
  }
  return 0LL;
}
