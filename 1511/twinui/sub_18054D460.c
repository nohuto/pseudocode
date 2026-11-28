/*
 * XREFs of sub_18054D460 @ 0x18054D460
 * Callers:
 *     sub_1804284F8 @ 0x1804284F8 (sub_1804284F8.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D460(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned int v4; // ebp
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v4, v8) )
      break;
    ++v4;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v8, &pvar);
    if ( v2 < 0 )
      break;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(a1, v8, &pvar);
    PropVariantClear(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
