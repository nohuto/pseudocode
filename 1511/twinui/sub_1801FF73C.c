/*
 * XREFs of sub_1801FF73C @ 0x1801FF73C
 * Callers:
 *     sub_1801FA8A8 @ 0x1801FA8A8 (sub_1801FA8A8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801FF73C(__int64 a1, _QWORD *a2)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  if ( *(_DWORD *)(a1 + 168) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 168) = 2;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    *v5 = *a2;
    v5[1] = a2[1];
    sub_180007414(v5 + 1);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 184) = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
