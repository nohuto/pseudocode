/*
 * XREFs of sub_18030171C @ 0x18030171C
 * Callers:
 *     sub_1802FBF10 @ 0x1802FBF10 (sub_1802FBF10.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18030171C(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi

  v5 = 0;
  *a5 = 0LL;
  v10 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[4] = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    v10[6] = 0LL;
    v10[7] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    sub_1800CE5C0(v11 + 4, a1);
    *((_DWORD *)v11 + 10) = a2;
    sub_180008134(v11 + 6, a3);
    sub_1800CE5C0(v11 + 7, a4);
    *a5 = v11;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
