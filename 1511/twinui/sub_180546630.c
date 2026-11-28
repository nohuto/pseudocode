/*
 * XREFs of sub_180546630 @ 0x180546630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D8E18 @ 0x1804D8E18 (sub_1804D8E18.c)
 */

signed __int32 __fastcall sub_180546630(__int64 a1, int a2, __int64 a3)
{
  signed __int32 result; // eax
  UINT v6; // edx
  LPARAM lParam; // [rsp+50h] [rbp+18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, LPARAM *, _QWORD, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, &lParam, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_1804D8E18(*((_QWORD *)RequestContext + 2), 0xAu, (__int64)&unk_1806D6240, a2, lParam);
    }
    if ( a2 == 2 )
    {
      v6 = 1044;
    }
    else if ( a2 == 1 )
    {
      v6 = 1045;
    }
    else
    {
      if ( a2 )
        return -2147418113;
      v6 = 1046;
    }
    if ( PostMessageW(*(HWND *)(a1 + 64), v6, 0LL, lParam) )
      return 0;
    else
      return sub_1800B1F90();
  }
  return result;
}
