/*
 * XREFs of sub_18020E9C8 @ 0x18020E9C8
 * Callers:
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020E9C8(_QWORD *a1, __int64 a2, __int64 a3, bool *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF

  *a4 = 0;
  if ( *a1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(*(_QWORD *)*a1 + 24LL))(*a1, a2, a3, &v9);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\lockscreenappinterop.h", v5);
      return v6;
    }
    *a4 = v9 != 0;
  }
  return 0LL;
}
