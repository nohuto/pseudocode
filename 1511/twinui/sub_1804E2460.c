/*
 * XREFs of sub_1804E2460 @ 0x1804E2460
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E2268 @ 0x1804E2268 (sub_1804E2268.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2460(void *a1, __int64 a2, IUnknown *a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = a1;
  v15[1] = -2LL;
  v15[0] = 0LL;
  sub_1800CA7D0(v15);
  v10 = sub_1804E2268(a4, a3, v9, (__int64)v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    sub_18008C238((volatile signed __int32 **)&v17);
    v13 = sub_1800E2D20(v12, a2, &v17);
    v11 = v13;
    if ( v13 >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v15[0] + 56LL))(v15[0], v17, a5, a6);
      v11 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 605, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v13);
    }
    sub_18008C238((volatile signed __int32 **)&v17);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 602, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v10);
  }
  sub_1800CA7D0(v15);
  return v11;
}
