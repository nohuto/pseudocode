/*
 * XREFs of sub_18054EEA0 @ 0x18054EEA0
 * Callers:
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054EEA0(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, __int64 *nDenominator)
{
  __int64 *v6; // r15
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF
  int nNumerator; // [rsp+80h] [rbp+50h] BYREF
  __int64 nNumber; // [rsp+88h] [rbp+58h]

  nNumber = a4;
  nNumerator = a3;
  v6 = nDenominator;
  *nDenominator = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 **, int *))(*(_QWORD *)a2 + 24LL))(a2, &nDenominator, &nNumerator);
  if ( v9 >= 0 )
  {
    v10 = nNumber;
    v11 = HIDWORD(nNumber);
    if ( a5 )
    {
      if ( (unsigned int)nDenominator <= nNumerator )
      {
        if ( MulDiv(nNumber, (int)nDenominator, nNumerator) <= 1 )
          v10 = 1;
        else
          v10 = MulDiv(nNumber, (int)nDenominator, nNumerator);
        v11 = HIDWORD(nNumber);
      }
      else
      {
        v11 = 1;
        if ( MulDiv(SHIDWORD(nNumber), nNumerator, (int)nDenominator) > 1 )
          v11 = MulDiv(SHIDWORD(nNumber), nNumerator, (int)nDenominator);
      }
    }
    v14 = 0LL;
    sub_180008184(&v14);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)v14 + 64LL))(
             v14,
             a2,
             v10,
             v11,
             3);
      if ( v9 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        *v6 = v12;
      }
    }
    sub_180008184(&v14);
  }
  return (unsigned int)v9;
}
