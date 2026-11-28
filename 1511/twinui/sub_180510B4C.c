/*
 * XREFs of sub_180510B4C @ 0x180510B4C
 * Callers:
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180510B4C(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v3; // edx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    v3 = a2 - 5;
    if ( v3 )
    {
      if ( v3 == 1 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, 2LL);
      else
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, *(_QWORD *)(a1 + 96) != 0LL ? 6 : 0);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, 3LL);
    }
  }
  return 0LL;
}
