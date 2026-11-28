/*
 * XREFs of sub_18013CA40 @ 0x18013CA40
 * Callers:
 *     sub_18013CA30 @ 0x18013CA30 (sub_18013CA30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18013CA40(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v2 = sub_1800B79AC(a1, &stru_180616BF0, &v7, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 656;
LABEL_7:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v2);
    goto LABEL_4;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, a1[1], a1[2]);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 657;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_4:
  sub_180008184((__int64 *)&v7);
  return v3;
}
