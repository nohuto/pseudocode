/*
 * XREFs of sub_180516AE0 @ 0x180516AE0
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180516750 @ 0x180516750 (sub_180516750.c)
 */

__int64 __fastcall sub_180516AE0(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_180516750(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 332;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp", v3);
    goto LABEL_6;
  }
  v3 = (**v8)(v8, &unk_180625D10, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 333;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v8);
  return v4;
}
