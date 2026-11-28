/*
 * XREFs of sub_180064100 @ 0x180064100
 * Callers:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1801674A0 @ 0x1801674A0 (sub_1801674A0.c)
 *     sub_1801674B0 @ 0x1801674B0 (sub_1801674B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180064100(volatile signed __int32 *a1, _DWORD *a2, volatile signed __int32 **a3)
{
  unsigned int v3; // edi
  __int64 (__fastcall *v4)(); // rsi
  int v6; // ebx
  __int64 (__fastcall *v7)(); // rsi

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == 1138479776 && a2[1] == 1200774844 && a2[2] == 490878874 && a2[3] == 1636326469
      || *a2 == 196430241 && a2[1] == 1206774502 && a2[2] == 617258674 && a2[3] == -1918016274 )
    {
      *a3 = a1;
    }
    else
    {
      if ( *a2 != -131847115 || a2[1] != 1263959938 || a2[2] != 876071093 || a2[3] != -1658321326 )
      {
        if ( *a2 == 836423461 && a2[1] == 1273570249 && a2[2] == -919987032 && a2[3] == 1665975347 )
        {
          v6 = 0;
          *a3 = a1 + 64;
        }
        else
        {
          v6 = -2147467262;
        }
        if ( v6 < 0 )
          return (unsigned int)v6;
        goto LABEL_17;
      }
      *a3 = a1 + 62;
    }
    v6 = 0;
LABEL_17:
    v7 = *(__int64 (__fastcall **)())(*(_QWORD *)*a3 + 8LL);
    if ( v7 == sub_1800642E0 )
      _InterlockedIncrement(*a3 + 67);
    else
      ((void (__fastcall *)(volatile signed __int32 *))v7)(*a3);
    return (unsigned int)v6;
  }
  *a3 = a1;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 8LL);
  if ( v4 == sub_1800642E0 )
    _InterlockedIncrement(a1 + 67);
  else
    ((void (__fastcall *)(volatile signed __int32 *))v4)(a1);
  return v3;
}
