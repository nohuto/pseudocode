/*
 * XREFs of sub_18022F7C8 @ 0x18022F7C8
 * Callers:
 *     sub_18022E170 @ 0x18022E170 (sub_18022E170.c)
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022F5EC @ 0x18022F5EC (sub_18022F5EC.c)
 */

__int64 __fastcall sub_18022F7C8(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  int v5; // edx
  unsigned int v6; // esi
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v3 = 0LL;
  v10 = 0LL;
  if ( !a1 )
  {
    v5 = 1345;
LABEL_5:
    v6 = -2147467261;
    sub_1800E45D0(
      (int)retaddr,
      v5,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_9;
  }
  if ( !a2 )
  {
    v5 = 1346;
    goto LABEL_5;
  }
  v7 = sub_18022F5EC(&v10, &v11, &v12);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v6 = 0;
    *a1 = v10;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1348, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v7);
    v3 = v10;
  }
LABEL_9:
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
