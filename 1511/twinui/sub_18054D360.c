/*
 * XREFs of sub_18054D360 @ 0x18054D360
 * Callers:
 *     sub_18023E7A0 @ 0x18023E7A0 (sub_18023E7A0.c)
 *     sub_180244B30 @ 0x180244B30 (sub_180244B30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D360(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  unsigned int i; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+78h] [rbp+38h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp+40h] BYREF

  v2 = *a2;
  v9 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 40))(a2, &v9);
  for ( i = 0; v5 >= 0; ++i )
  {
    if ( i >= v9 )
      break;
    v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, BSTR *))(*a2 + 48))(a2, i, &bstrString);
    if ( v5 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v5 = (*(__int64 (__fastcall **)(__int64 *, BSTR, PROPVARIANT *))(*a2 + 24))(a2, bstrString, &pvar);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a1 + 32LL))(a1, bstrString, &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)v5;
}
