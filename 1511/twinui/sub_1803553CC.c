/*
 * XREFs of sub_1803553CC @ 0x1803553CC
 * Callers:
 *     sub_180354B10 @ 0x180354B10 (sub_180354B10.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 *     sub_18035381C @ 0x18035381C (sub_18035381C.c)
 */

void __fastcall sub_1803553CC(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 0x40000000;
  }
  else
  {
    v3 = 0LL;
  }
  sub_1802CA1DC((void **)(a1 + 384));
  *(_QWORD *)(a1 + 384) = v3;
  if ( v3 )
  {
    v4 = a1;
    if ( (int)sub_18035381C(v3, &v4) >= 0 )
      sub_1801EACAC(*(_QWORD *)(a1 + 384), *(float *)(*(_QWORD *)(a1 + 384) + 16LL));
  }
}
