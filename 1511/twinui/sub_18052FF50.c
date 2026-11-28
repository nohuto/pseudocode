/*
 * XREFs of sub_18052FF50 @ 0x18052FF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180530258 @ 0x180530258 (sub_180530258.c)
 */

__int64 __fastcall sub_18052FF50(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  v4 = sub_180530258(*(_QWORD *)(a1 + 64), &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 905;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v4);
    goto LABEL_6;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 112LL))(v9, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 906;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184(&v9);
  return v5;
}
