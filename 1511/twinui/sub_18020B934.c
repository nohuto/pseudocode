/*
 * XREFs of sub_18020B934 @ 0x18020B934
 * Callers:
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020B934(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a1 )
  {
    v2 = -2147467259;
    v3 = 49;
    v4 = -2147467259;
LABEL_3:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\inc\\lockscreenappinterop.h", v4);
    return v2;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 32LL))(*a1, a2);
  v2 = v6;
  if ( v6 < 0 )
  {
    v4 = v6;
    v3 = 50;
    goto LABEL_3;
  }
  return 0LL;
}
