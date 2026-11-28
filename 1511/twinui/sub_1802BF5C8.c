/*
 * XREFs of sub_1802BF5C8 @ 0x1802BF5C8
 * Callers:
 *     sub_1802C3340 @ 0x1802C3340 (sub_1802C3340.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BF5C8(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( *(_DWORD *)(a1 + 12) == 16 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)(a1 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 12))++ + 16) = a2;
  }
  return v2;
}
