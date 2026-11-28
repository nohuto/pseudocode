/*
 * XREFs of sub_18052CDE4 @ 0x18052CDE4
 * Callers:
 *     sub_18052CAC0 @ 0x18052CAC0 (sub_18052CAC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052CCE4 @ 0x18052CCE4 (sub_18052CCE4.c)
 */

__int64 __fastcall sub_18052CDE4(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  int v7; // eax

  v6 = -2147024809;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2);
  if ( (int)sub_18052CCE4(a1, v7, 0LL) < 0 )
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2) <= 3 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)a2 + 152LL))(
               a2,
               *(_QWORD *)(a1 + 136),
               *(_QWORD *)(a1 + 152),
               *(_QWORD *)(a1 + 56),
               a1 + 64);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 160LL))(a2, a3);
          if ( v6 >= 0 )
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 40LL))(
                                   *(_QWORD *)(a1 + 120),
                                   a2);
        }
      }
    }
  }
  return (unsigned int)v6;
}
