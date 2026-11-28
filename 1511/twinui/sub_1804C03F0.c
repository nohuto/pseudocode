/*
 * XREFs of sub_1804C03F0 @ 0x1804C03F0
 * Callers:
 *     sub_1804C2C50 @ 0x1804C2C50 (sub_1804C2C50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804C03F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v5; // r8d
  char *v6; // rax
  char *v7; // rdi
  void *v8; // rcx

  v2 = 0LL;
  v5 = 0;
  if ( *(_QWORD *)a2 )
  {
    *(_BYTE *)(*(_QWORD *)a2 + 12LL) = 0;
  }
  else
  {
    v6 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v7 = v6;
    if ( v6 )
    {
      *(_WORD *)v6 = 0;
      v6[2] = 0;
      *(_QWORD *)(v6 + 4) = 0LL;
      v6[12] = 0;
      *((_DWORD *)v6 + 4) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = *(void **)a2;
    *(_QWORD *)a2 = 0LL;
    operator delete(v8);
    *(_QWORD *)a2 = v7;
    if ( v7 )
    {
      v5 = 0;
      do
      {
        *(_BYTE *)(v2 + *(_QWORD *)(a1 + 136)) = 1;
        ++v2;
      }
      while ( v2 < 2 );
      *(_BYTE *)(a1 + 120) = 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v5;
}
