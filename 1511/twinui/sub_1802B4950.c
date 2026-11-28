/*
 * XREFs of sub_1802B4950 @ 0x1802B4950
 * Callers:
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B4950(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v5 = (**a2)(a2, &unk_1806AA5C8, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 32LL))(v10, a3);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 2208;
  }
  else
  {
    v7 = 2207;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp", v5);
LABEL_7:
  sub_180008184(&v10);
  return v6;
}
