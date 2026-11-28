/*
 * XREFs of sub_18054CF54 @ 0x18054CF54
 * Callers:
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 *     sub_180440DA0 @ 0x180440DA0 (sub_180440DA0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054CFEC @ 0x18054CFEC (sub_18054CFEC.c)
 *     sub_18054D0F4 @ 0x18054D0F4 (sub_18054D0F4.c)
 */

__int64 __fastcall sub_18054CF54(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, void *a6, int a7)
{
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  size_t Size; // [rsp+28h] [rbp-10h]

  if ( a6 )
    memset(a6, 0, a7);
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v11 = sub_18054D0F4(a1, a2, a3, 0LL, 0LL);
  LODWORD(Size) = a7;
  return sub_18054CFEC(a1, v11, v12, v13, a6, Size);
}
