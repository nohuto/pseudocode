/*
 * XREFs of sub_18022FB40 @ 0x18022FB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180230E70 @ 0x180230E70 (sub_180230E70.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022FB40(__int64 a1, unsigned int a2, __int64 a3)
{
  int v4; // ebx
  int v5; // r9d
  int v6; // edx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( !a3 )
  {
    v4 = -2147467261;
    v5 = -2147467261;
    v6 = 298;
LABEL_6:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v5);
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v10);
  if ( v4 >= 0 )
  {
    v7 = sub_180230E70(v10, a3);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v5 = v7;
    v6 = 304;
    goto LABEL_6;
  }
LABEL_8:
  sub_180008184(&v10);
  return (unsigned int)v4;
}
