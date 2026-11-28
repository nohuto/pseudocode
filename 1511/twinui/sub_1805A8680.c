/*
 * XREFs of sub_1805A8680 @ 0x1805A8680
 * Callers:
 *     sub_1805A8340 @ 0x1805A8340 (sub_1805A8340.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1805A8680(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v3; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = 0LL;
  if ( *(_BYTE *)(a1 + 81) )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      do
      {
        result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 40) + 8 * v3) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v3));
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 48) );
    }
    *(_BYTE *)(a2 + 16) = 1;
  }
  return result;
}
