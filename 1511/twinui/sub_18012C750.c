/*
 * XREFs of sub_18012C750 @ 0x18012C750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012C854 @ 0x18012C854 (sub_18012C854.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804AB408 @ 0x1804AB408 (sub_1804AB408.c)
 */

__int64 __fastcall sub_18012C750(_QWORD *a1)
{
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  int v5; // edi

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = 0;
  v4 = v2;
  if ( v2 )
  {
    *v2 = SHCORE_188(sub_1804AB8D0, -3LL, 0LL, 0LL, 0LL, v2);
    *((_BYTE *)v4 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  a1[11] = v4;
  if ( v4 )
  {
    v5 = sub_18012C854(a1);
    if ( v5 < 0 )
    {
      if ( a1[11] )
        sub_1804AB408();
      a1[11] = 0LL;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  *((_DWORD *)a1 + 26) = v5;
  LOBYTE(v3) = v5 < 0;
  return v3;
}
