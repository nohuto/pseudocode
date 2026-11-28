/*
 * XREFs of sub_18036A090 @ 0x18036A090
 * Callers:
 *     sub_18036A110 @ 0x18036A110 (sub_18036A110.c)
 *     sub_180375850 @ 0x180375850 (sub_180375850.c)
 *     sub_1803758D0 @ 0x1803758D0 (sub_1803758D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036A090(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v9 = 0LL;
  v7 = sub_180370058(a1, a2, &v9);
  if ( v7 >= 0 )
  {
    *a3 = v9;
    *a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
  }
  return (unsigned int)v7;
}
