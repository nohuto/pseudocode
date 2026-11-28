/*
 * XREFs of sub_1C0003A80 @ 0x1C0003A80
 * Callers:
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C000396C @ 0x1C000396C (sub_1C000396C.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 * Callees:
 *     sub_1C0003AE4 @ 0x1C0003AE4 (sub_1C0003AE4.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0003A80(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_QWORD *)(result + 136) )
  {
    result = *(unsigned int *)(a1 + 1676);
    if ( (result & 0x40) == 0 )
    {
      sub_1C0003AE4(*(_QWORD *)(a1 + 16));
      LOBYTE(v5) = a2;
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 136LL))(*(_QWORD *)(a1 + 1088), v5);
    }
  }
  return result;
}
