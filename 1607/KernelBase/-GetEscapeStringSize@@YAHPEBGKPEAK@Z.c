/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035680
 * Callers:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180035340 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180034980 (-IsAsciiCharW@@YAHG@Z.c)
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(unsigned __int16 *lpWideCharStr, int a2, unsigned int *a3)
{
  LPCWCH v3; // rdi
  unsigned __int16 v4; // cx
  unsigned int v7; // r9d
  int v8; // ebp
  unsigned int v9; // r8d
  int v11; // eax

  v3 = lpWideCharStr;
  v4 = *lpWideCharStr;
  *a3 = 0;
  v7 = 0;
  if ( !v4 )
  {
    ++*a3;
    return v7;
  }
  v8 = a2 & 0x40000;
  do
  {
    v9 = ++*a3;
    if ( v8 && !IsAsciiCharW(v4) )
    {
      v11 = WideCharToMultiByte(0xFDE9u, 0, v3, 1, 0LL, 0, 0LL, 0LL);
      *a3 += v11 + 2 * v11 - 1;
      goto LABEL_18;
    }
    if ( (a2 & 0x80000) != 0
      && (v4 & 0xFF80) == 0
      && v4
      && ((unsigned __int16)(v4 - 32) > 0x5Fu || (byte_180171580[2 * v4 - 64] & 0x11) == 0)
      || v4 <= 0xFFu && ((unsigned __int16)(v4 - 32) > 0x5Fu || (byte_180171580[2 * v4 - 64] & 9) == 0)
      || (a2 & 0x1000) != 0 && v4 == 37 )
    {
      *a3 = v9 + 2;
LABEL_18:
      v7 = 1;
    }
    v4 = v3[1];
    ++v3;
  }
  while ( v4 );
  ++*a3;
  return v7;
}
