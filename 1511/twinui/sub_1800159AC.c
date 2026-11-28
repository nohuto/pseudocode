/*
 * XREFs of sub_1800159AC @ 0x1800159AC
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800159AC(__int64 a1, __int64 a2, const RECT *a3, const RECT *a4, __int64 *a5)
{
  bool v6; // zf
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  RECT v12; // xmm0
  __int64 (__fastcall *v13)(__int64 *, RECT *); // rbx
  RECT v14; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = !EqualRect(a3, a4);
  v7 = *a5;
  if ( v6 )
  {
    v12 = *a3;
    v13 = *(__int64 (__fastcall **)(__int64 *, RECT *))(v7 + 32);
    v14 = v12;
    v8 = v13(a5, &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 2137LL;
      goto LABEL_7;
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a5 + 24))(a5, 4LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 2138LL;
      goto LABEL_7;
    }
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a5 + 40))(a5, 3LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 2139LL;
      goto LABEL_7;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v7 + 24))(a5, 3LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 2132LL;
      goto LABEL_7;
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a5 + 48))(a5, 1LL);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  v11 = 2142LL;
LABEL_7:
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
  return v9;
}
