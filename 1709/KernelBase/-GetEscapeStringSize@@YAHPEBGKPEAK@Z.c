/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180048C40
 * Callers:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180048700 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(const WCHAR *lpWideCharStr, int a2, unsigned int *a3)
{
  WCHAR v3; // ax
  LPCWCH v6; // rdi
  unsigned int v7; // r8d
  int v8; // ebp
  __int64 result; // rax
  int v10; // eax

  v3 = *lpWideCharStr;
  v6 = lpWideCharStr;
  v7 = 0;
  *a3 = 0;
  if ( v3 )
  {
    v8 = a2 & 0x40000;
    do
    {
      ++*a3;
      if ( v8 && (v3 & 0xFF80) != 0 )
      {
        v10 = WideCharToMultiByte(0xFDE9u, 0, v6, 1, 0LL, 0, 0LL, 0LL);
        *a3 += v10 + 2 * v10 - 1;
      }
      else
      {
        if ( ((a2 & 0x80000) == 0
           || (v3 & 0xFF80) != 0
           || (unsigned __int16)(v3 - 32) <= 0x5Fu && (word_1801A56B0[v3 - 32] & 0x11) != 0)
          && (v3 > 0xFFu || (unsigned __int16)(v3 - 32) <= 0x5Fu && (word_1801A56B0[v3 - 32] & 9) != 0)
          && ((a2 & 0x1000) == 0 || v3 != 37) )
        {
          goto LABEL_10;
        }
        *a3 += 2;
      }
      v7 = 1;
LABEL_10:
      v3 = v6[1];
      ++v6;
    }
    while ( v3 );
  }
  result = v7;
  ++*a3;
  return result;
}
