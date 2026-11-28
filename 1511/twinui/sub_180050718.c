/*
 * XREFs of sub_180050718 @ 0x180050718
 * Callers:
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_180050488 @ 0x180050488 (sub_180050488.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

HLOCAL __fastcall sub_180050718(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = *(_QWORD *)(a1 + 16) + 16LL * i;
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        sub_180008184((__int64 *)(v3 + 8));
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
