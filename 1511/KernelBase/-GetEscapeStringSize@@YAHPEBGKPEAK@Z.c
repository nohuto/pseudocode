/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800254C0
 * Callers:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180025094 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180024E50 (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800251EC (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall GetEscapeStringSize(const WCHAR *lpWideCharStr, int a2, unsigned int *a3)
{
  WCHAR v3; // r9
  LPCWCH v6; // rbx
  unsigned int v7; // r10d
  int v8; // ebp
  unsigned int v9; // r8d
  int v11; // eax

  v3 = *lpWideCharStr;
  *a3 = 0;
  v6 = lpWideCharStr;
  v7 = 0;
  if ( !v3 )
  {
    ++*a3;
    return v7;
  }
  v8 = a2 & 0x40000;
  do
  {
    v9 = ++*a3;
    if ( v8 && !IsAsciiCharW(v3) )
    {
      v11 = WideCharToMultiByte(0xFDE9u, 0, v6, 1, 0LL, 0, 0LL, 0LL);
      *a3 += v11 + 2 * v11 - 1;
      goto LABEL_17;
    }
    if ( (a2 & 0x80000) != 0 && (v3 & 0xFF80) == 0 && v3 && !IsSafe(v3, 0x11u)
      || v3 <= 0xFFu && ((unsigned __int16)(v3 - 32) > 0x5Fu || (byte_18010AFB0[2 * v3 - 64] & 9) == 0)
      || (a2 & 0x1000) != 0 && v3 == 37 )
    {
      *a3 = v9 + 2;
LABEL_17:
      v7 = 1;
    }
    v3 = v6[1];
    ++v6;
  }
  while ( v3 );
  ++*a3;
  return v7;
}
