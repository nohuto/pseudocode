/*
 * XREFs of sub_1804E588C @ 0x1804E588C
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E5944 @ 0x1804E5944 (sub_1804E5944.c)
 */

__int64 __fastcall sub_1804E588C(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v8; // ecx
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  sub_180008184(&v15);
  v10 = sub_1804E5944(v8, a2, a3, v9, (__int64)&v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, v5);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 466;
  }
  else
  {
    v12 = 465;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v10);
LABEL_7:
  sub_180008184(&v15);
  return v11;
}
