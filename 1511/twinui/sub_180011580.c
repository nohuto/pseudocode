/*
 * XREFs of sub_180011580 @ 0x180011580
 * Callers:
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 * Callees:
 *     sub_180011870 @ 0x180011870 (sub_180011870.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180011580(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 a7)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64); // rsi
  __int64 v13; // rdx
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v14[1] = -2LL;
  v14[0] = 0LL;
  v8 = sub_180011870((unsigned int)v14, (unsigned int)&v17, (unsigned int)&v18, (unsigned int)&a5, (__int64)&a6);
  v9 = v8;
  v10 = v14[0];
  if ( v8 < 0 )
  {
    v13 = 294LL;
  }
  else
  {
    v8 = sub_1800DB768(a1 - 64, a2, v14[0], a7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v13 = 295LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v8);
LABEL_4:
  if ( v10 )
  {
    v14[0] = 0LL;
    v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)sub_180097310 )
      sub_180097310(v10);
    else
      v11(v10);
  }
  return v9;
}
