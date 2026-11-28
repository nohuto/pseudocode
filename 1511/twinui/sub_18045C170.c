/*
 * XREFs of sub_18045C170 @ 0x18045C170
 * Callers:
 *     sub_180456730 @ 0x180456730 (sub_180456730.c)
 *     sub_180458830 @ 0x180458830 (sub_180458830.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FD0C @ 0x18044FD0C (sub_18044FD0C.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_18045C170(__int64 a1, char a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+8h] BYREF

  result = &retaddr;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 1296) )
  {
    v6 = 0LL;
    do
    {
      result = *(_UNKNOWN ***)(a1 + 1288);
      if ( !LOBYTE(result[v6 + 2]) )
      {
        v9 = 0LL;
        if ( (int)sub_18044FD0C(&result[v6 + 1], (__int64 *)&v9) >= 0 )
        {
          v7 = *v9;
          if ( a2 )
            (*(void (__fastcall **)(__int64 *))(v7 + 64))(v9);
          else
            (*(void (__fastcall **)(__int64 *))(v7 + 56))(v9);
        }
        result = (_UNKNOWN **)sub_180008184((__int64 *)&v9);
      }
      ++v5;
      v6 += 3LL;
    }
    while ( v5 < *(_QWORD *)(a1 + 1296) );
  }
  return result;
}
