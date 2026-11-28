/*
 * XREFs of sub_1802BB440 @ 0x1802BB440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BB618 @ 0x1802BB618 (sub_1802BB618.c)
 */

__int64 __fastcall sub_1802BB440(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *pv; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  sub_180134398((volatile signed __int32 **)&pv);
  v3 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, void **))(a1 - 8))(a1 - 8, &dword_1805EE428, &pv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 149;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v3);
    goto LABEL_6;
  }
  v3 = sub_1802BB618(pv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 150;
    goto LABEL_5;
  }
LABEL_6:
  sub_180134398((volatile signed __int32 **)&pv);
  return v4;
}
