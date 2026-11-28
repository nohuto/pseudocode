/*
 * XREFs of sub_18053D8F4 @ 0x18053D8F4
 * Callers:
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     sub_1800CBA70 @ 0x1800CBA70 (sub_1800CBA70.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18053E708 @ 0x18053E708 (sub_18053E708.c)
 *     sub_18053E790 @ 0x18053E790 (sub_18053E790.c)
 *     sub_180542508 @ 0x180542508 (sub_180542508.c)
 */

__int64 __fastcall sub_18053D8F4(__int64 a1, __int64 a2, char a3, char a4)
{
  void *v8; // rax
  __int64 v9; // r9
  int v10; // ecx
  _QWORD *v11; // rdx

  if ( !*(_QWORD *)(a1 + 88) )
  {
    v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v8 )
    {
      LOBYTE(v9) = a3;
      v8 = (void *)sub_180542508(v8, a1, a2, v9);
    }
    *(_QWORD *)(a1 + 88) = v8;
  }
  if ( *(_QWORD *)(a1 + 88) )
  {
    *(_BYTE *)(a1 + 78) = a4;
    v10 = sub_18053E708(a1);
    if ( v10 >= 0 )
    {
      v10 = sub_18053E790(a1);
      if ( v10 >= 0 )
      {
        v10 = 0;
        v11 = (_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL);
        if ( !*v11 )
          return (unsigned int)sub_1800CBA70((__int64)&unk_1806D61D8, v11);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
