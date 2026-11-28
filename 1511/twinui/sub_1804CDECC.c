/*
 * XREFs of sub_1804CDECC @ 0x1804CDECC
 * Callers:
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CE318 @ 0x1804CE318 (sub_1804CE318.c)
 */

__int64 __fastcall sub_1804CDECC(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rbp
  __int64 result; // rax

  if ( a1 )
    v6 = a1 + 40;
  else
    v6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)a2 + 48LL))(a2, v6, a1 + 208, a3);
  if ( (int)result >= 0 && *a3 && (*a3 != 1 || !*(_QWORD *)(a1 + 120)) )
  {
    sub_1804CE318(a1, a2);
    return 2147500037LL;
  }
  return result;
}
