/*
 * XREFs of sub_18038FF14 @ 0x18038FF14
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18038FB34 @ 0x18038FB34 (sub_18038FB34.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 *     sub_1803909FC @ 0x1803909FC (sub_1803909FC.c)
 */

__int64 __fastcall sub_18038FF14(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  signed __int32 v9; // ebx
  void *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  *(_DWORD *)(a1 + 236) = a5;
  v9 = -2147024882;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
    v11 = sub_18038FB34((__int64)v10, a1);
  else
    v11 = 0LL;
  *(_QWORD *)(a1 + 192) = v11;
  if ( v11 )
  {
    v12 = *a3;
    *a3 = 0LL;
    *(_QWORD *)(v11 + 40) = v12;
    *(_DWORD *)(v11 + 48) = a4;
    v9 = sub_1803909FC(a1, a2);
    if ( v9 >= 0 )
    {
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 192));
      if ( (unsigned int)SHCORE_162(sub_180391110, *(_QWORD *)(a1 + 192), 0LL, 0LL, 0LL, 0LL, 16) )
      {
        return 0;
      }
      else
      {
        v9 = sub_1800B1F90();
        if ( v9 < 0 )
          sub_1803902A4(*(_QWORD *)(a1 + 192));
      }
    }
  }
  return (unsigned int)v9;
}
