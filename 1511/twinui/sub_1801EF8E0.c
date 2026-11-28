/*
 * XREFs of sub_1801EF8E0 @ 0x1801EF8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF0D8 @ 0x1801EF0D8 (sub_1801EF0D8.c)
 *     sub_1801EF580 @ 0x1801EF580 (sub_1801EF580.c)
 *     sub_1801EF6BC @ 0x1801EF6BC (sub_1801EF6BC.c)
 *     sub_1801F0114 @ 0x1801F0114 (sub_1801F0114.c)
 *     sub_1801F04BC @ 0x1801F04BC (sub_1801F04BC.c)
 *     sub_1801F1210 @ 0x1801F1210 (sub_1801F1210.c)
 */

__int64 __fastcall sub_1801EF8E0(__int64 a1, unsigned int a2, unsigned int a3, const WCHAR *a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  __int64 v8; // rbp
  int inited; // ebx
  __int64 v10; // r8
  void *v11; // rax
  __int64 v12; // rdi

  v5 = a5;
  *a5 = 0;
  v8 = (unsigned int)sub_1801F0114(a2, a3, a4);
  inited = sub_1801F04BC(v8, a3, a4, &a5);
  if ( inited < 0 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 148) & 1) != 0
      && *((_BYTE *)RequestContext + 145) >= 4u )
    {
      sub_1801F1210(*((_QWORD *)RequestContext + 17), 14, (unsigned int)&unk_1806A9368, v8, (__int64)a4, a3);
    }
  }
  else
  {
    LOBYTE(v10) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, v10);
    if ( inited >= 0 )
    {
      inited = sub_180058198(&stru_18075D490, 0x10002u);
      if ( inited >= 0 )
      {
        v11 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( v11 )
          v12 = sub_1801EF0D8((__int64)v11, (__int64)a5);
        else
          v12 = 0LL;
        if ( v12 )
          inited = sub_1801EF6BC(v12, a4, v5);
        else
          inited = -2147024882;
        sub_18005810C(&stru_18075D490);
        if ( v12 )
          sub_1801EF580(v12);
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)inited;
}
