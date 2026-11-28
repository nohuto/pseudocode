/*
 * XREFs of sub_1804E13C0 @ 0x1804E13C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DB628 @ 0x1800DB628 (sub_1800DB628.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E13C0(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5, __int64 a6, __int64 a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h]

  v16 = a2;
  v15 = 0LL;
  sub_180008184(&v15);
  v10 = sub_1800DB628(a1 - 64, a3, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, __int64, __int64))(*(_QWORD *)a1 + 48LL))(
            a1,
            v16,
            v15,
            a4,
            a5,
            a6,
            a7);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 310;
  }
  else
  {
    v12 = 309;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v10);
LABEL_7:
  sub_180008184(&v15);
  return v11;
}
