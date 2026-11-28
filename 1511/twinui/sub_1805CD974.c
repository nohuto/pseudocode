/*
 * XREFs of sub_1805CD974 @ 0x1805CD974
 * Callers:
 *     sub_1805CD22C @ 0x1805CD22C (sub_1805CD22C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CDA24 @ 0x1805CDA24 (sub_1805CDA24.c)
 *     sub_1805CDB60 @ 0x1805CDB60 (sub_1805CDB60.c)
 */

__int64 __fastcall sub_1805CD974(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    v8[5] = 0LL;
    v8[6] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1805CDB60(v9, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      sub_1805CDA24(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
