/*
 * XREFs of sub_1801175DC @ 0x1801175DC
 * Callers:
 *     sub_180117684 @ 0x180117684 (sub_180117684.c)
 * Callees:
 *     sub_180116FB4 @ 0x180116FB4 (sub_180116FB4.c)
 *     sub_180117394 @ 0x180117394 (sub_180117394.c)
 *     sub_180117444 @ 0x180117444 (sub_180117444.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801175DC(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  int v8; // edi
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  _QWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180117394(v4);
    v6 = *a2;
    v7 = v5;
    v12 = v5;
    v8 = sub_180117444((__int64)v5, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        v9 = v7[4];
        while ( v9 >= 0 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange64(v7 + 4, v9 + 1, v9);
          if ( v10 == v9 )
            goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v9 + 16));
      }
LABEL_7:
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180116FB4((__int64 *)&v12);
  return (unsigned int)v8;
}
