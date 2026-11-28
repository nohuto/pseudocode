/*
 * XREFs of sub_1804D9E0C @ 0x1804D9E0C
 * Callers:
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_1804D9294 @ 0x1804D9294 (sub_1804D9294.c)
 */

__int64 __fastcall sub_1804D9E0C(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1065353216;
  }
  else
  {
    v3 = 0LL;
  }
  sub_1802CA1DC((void **)(a1 + 456));
  *(_QWORD *)(a1 + 456) = v3;
  if ( v3 )
  {
    v6 = a1;
    v4 = sub_1804D9294(v3, &v6);
    if ( v4 >= 0 )
      sub_1801EACAC(*(_QWORD *)(a1 + 456), *(float *)(*(_QWORD *)(a1 + 456) + 16LL));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
