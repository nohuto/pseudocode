/*
 * XREFs of sub_180509B08 @ 0x180509B08
 * Callers:
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050993C @ 0x18050993C (sub_18050993C.c)
 */

__int64 __fastcall sub_180509B08(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_18050993C((__int64 *)&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 216;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp", v3);
    goto LABEL_6;
  }
  v3 = (**v8)(v8, &unk_1805FD670, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 217;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v8);
  return v4;
}
