/*
 * XREFs of sub_1802FB1B4 @ 0x1802FB1B4
 * Callers:
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802FB1B4(int a1, int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    *v7 = 0LL;
    v7[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = a1;
    *((_DWORD *)v7 + 5) = a2;
    *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
