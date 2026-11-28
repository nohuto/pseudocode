/*
 * XREFs of sub_1804E2340 @ 0x1804E2340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E2324 @ 0x1800E2324 (sub_1800E2324.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E2340(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), unsigned int a3)
{
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rbx
  int v11; // r14d
  int v12; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0LL;
  sub_180008184(&v15);
  v6 = a1 - 64;
  v7 = sub_1800E1D20(v6, a2, &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = v15;
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, a3);
    sub_1800E2208(v6, a2);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    if ( v12 == v11 || (v7 = sub_1800E2324(v6, (int)a2, v11, v12), v8 = v7, v7 >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 290;
  }
  else
  {
    v9 = 277;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v7);
LABEL_8:
  sub_180008184(&v15);
  return v8;
}
