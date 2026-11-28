/*
 * XREFs of sub_18058C2F4 @ 0x18058C2F4
 * Callers:
 *     sub_18058C1B0 @ 0x18058C1B0 (sub_18058C1B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18058C2F4(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a1 + 152LL))(a1, &lpString1);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 >= 0 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v3 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 208LL))(a1, &v5);
      if ( v3 >= 0 )
      {
        if ( (v5 & 0x141) != 0x141 || (v5 & 0x14080) != 0 )
          v3 = -2147024809;
        else
          v3 = 0;
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return (unsigned int)v3;
}
