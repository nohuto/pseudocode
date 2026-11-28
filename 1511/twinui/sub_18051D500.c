/*
 * XREFs of sub_18051D500 @ 0x18051D500
 * Callers:
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051D500(_QWORD *a1, __int64 a2)
{
  int v3; // edi
  unsigned int v4; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 7 )
      break;
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
           a2,
           off_1806D4CA0[v4],
           &pvar) >= 0
      && pvar.vt )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(
             *a1,
             off_1806D4CA0[v4],
             &pvar);
    }
    PropVariantClear(&pvar);
    ++v4;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
