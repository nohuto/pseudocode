/*
 * XREFs of sub_18004E830 @ 0x18004E830
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_180377928 @ 0x180377928 (sub_180377928.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     sub_180562DB4 @ 0x180562DB4 (sub_180562DB4.c)
 * Callees:
 *     sub_18004E8E0 @ 0x18004E8E0 (sub_18004E8E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004E830(__int64 a1)
{
  int v2; // ebx
  _BYTE pv[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+24h] [rbp-24h]
  unsigned int v6; // [rsp+28h] [rbp-20h]
  __int16 v7; // [rsp+32h] [rbp-16h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  HANDLE h; // [rsp+58h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 40LL))(a1, &v9);
  if ( v2 >= 0 && v9 == 2 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)a1 + 24LL))(a1, &h);
    if ( v2 >= 0 )
    {
      if ( GetObjectW(h, 32, pv) && v8 )
      {
        if ( v7 == 32 )
          sub_18004E8E0(v5, v6);
      }
      else
      {
        return (unsigned int)sub_1800B1F90();
      }
    }
  }
  return (unsigned int)v2;
}
