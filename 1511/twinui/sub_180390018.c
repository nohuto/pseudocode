/*
 * XREFs of sub_180390018 @ 0x180390018
 * Callers:
 *     sub_18038F458 @ 0x18038F458 (sub_18038F458.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038FB34 @ 0x18038FB34 (sub_18038FB34.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 *     sub_1803909FC @ 0x1803909FC (sub_1803909FC.c)
 */

__int64 __fastcall sub_180390018(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  signed __int32 v6; // ebx
  __int64 v7; // rax

  *(_DWORD *)(a1 + 236) = a4;
  v6 = -2147024882;
  v7 = (__int64)operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    v7 = sub_18038FB34(v7, a1);
  *(_QWORD *)(a1 + 192) = v7;
  if ( v7 )
  {
    v6 = sub_1803909FC(a1, a3);
    if ( v6 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 192));
      if ( (unsigned int)SHCORE_162(sub_180390EE0, *(_QWORD *)(a1 + 192), 0LL, 0LL, 0LL, 0LL, 16) )
      {
        return 0;
      }
      else
      {
        v6 = sub_1800B1F90();
        if ( v6 < 0 )
          sub_1803902A4(*(_QWORD *)(a1 + 192));
      }
    }
  }
  return (unsigned int)v6;
}
