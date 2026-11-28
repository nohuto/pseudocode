/*
 * XREFs of sub_1801E3E18 @ 0x1801E3E18
 * Callers:
 *     sub_18011FD78 @ 0x18011FD78 (sub_18011FD78.c)
 *     sub_18012E1F8 @ 0x18012E1F8 (sub_18012E1F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E3E18(__int64 a1)
{
  unsigned __int64 i; // rsi
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 32); ++i )
    {
      v3 = *(_QWORD *)(a1 + 24);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
