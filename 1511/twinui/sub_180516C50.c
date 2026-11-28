/*
 * XREFs of sub_180516C50 @ 0x180516C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BB618 @ 0x1802BB618 (sub_1802BB618.c)
 */

__int64 __fastcall sub_180516C50(__int64 a1, SAFEARRAY **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *pv; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  sub_180134398((volatile signed __int32 **)&pv);
  v4 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, void **))(a1 - 8))(a1 - 8, &dword_1805EE428, &pv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 174;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp", v4);
    goto LABEL_6;
  }
  v4 = sub_1802BB618(pv, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 175;
    goto LABEL_5;
  }
LABEL_6:
  sub_180134398((volatile signed __int32 **)&pv);
  return v5;
}
