/*
 * XREFs of sub_1804BD7E0 @ 0x1804BD7E0
 * Callers:
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180491A60 @ 0x180491A60 (sub_180491A60.c)
 *     sub_1804B98C4 @ 0x1804B98C4 (sub_1804B98C4.c)
 *     sub_1804BD7B8 @ 0x1804BD7B8 (sub_1804BD7B8.c)
 *     sub_1804BDA90 @ 0x1804BDA90 (sub_1804BDA90.c)
 */

__int64 __fastcall sub_1804BD7E0(_QWORD *a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  v4 = -2147024882;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    v6 = sub_1804B98C4(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_1804BDA90(v6, a2);
    if ( v4 >= 0 )
    {
      v8 = a1[1];
      v4 = 0;
      if ( v8 != a1[3] || (v4 = sub_180491A60((__int64)a1, v8 + 1, v7), v4 >= 0) )
      {
        v9 = (_QWORD *)(*a1 + 8 * a1[1]++);
        if ( v9 )
          *v9 = v6;
      }
      if ( v4 >= 0 )
        v6 = 0LL;
    }
    if ( v6 )
      sub_1804BD7B8(v6);
  }
  return (unsigned int)v4;
}
