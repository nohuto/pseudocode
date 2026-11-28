/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035540
 * Callers:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180034F88 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(const WCHAR *lpWideCharStr, int a2, unsigned int *a3)
{
  WCHAR v3; // ax
  LPCWCH v6; // rdi
  unsigned int v7; // r9d
  int v8; // ebp
  int v10; // eax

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
    ++*a3;
    if ( v8 && (v3 & 0xFF80) != 0 )
    {
      v10 = WideCharToMultiByte(0xFDE9u, 0, v6, 1, 0LL, 0, 0LL, 0LL);
      *a3 += v10 + 2 * v10 - 1;
      goto LABEL_17;
    }
    if ( (a2 & 0x80000) != 0
      && (v3 & 0xFF80) == 0
      && ((unsigned __int16)(v3 - 32) > 0x5Fu || (byte_180191B60[2 * v3 - 64] & 0x11) == 0)
      || v3 <= 0xFFu && ((unsigned __int16)(v3 - 32) > 0x5Fu || (byte_180191B60[2 * v3 - 64] & 9) == 0)
      || (a2 & 0x1000) != 0 && v3 == 37 )
    {
      *a3 += 2;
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
