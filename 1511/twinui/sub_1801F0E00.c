/*
 * XREFs of sub_1801F0E00 @ 0x1801F0E00
 * Callers:
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_18021DC10 @ 0x18021DC10 (sub_18021DC10.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 *     sub_1804D04E0 @ 0x1804D04E0 (sub_1804D04E0.c)
 *     sub_1804D0620 @ 0x1804D0620 (sub_1804D0620.c)
 *     sub_1804D06A0 @ 0x1804D06A0 (sub_1804D06A0.c)
 *     sub_1804D0AEC @ 0x1804D0AEC (sub_1804D0AEC.c)
 *     sub_1804D11B0 @ 0x1804D11B0 (sub_1804D11B0.c)
 *     sub_1804D1A9C @ 0x1804D1A9C (sub_1804D1A9C.c)
 *     sub_1804D23B0 @ 0x1804D23B0 (sub_1804D23B0.c)
 *     sub_1804D2F60 @ 0x1804D2F60 (sub_1804D2F60.c)
 *     sub_1804D3000 @ 0x1804D3000 (sub_1804D3000.c)
 *     sub_1804D32A4 @ 0x1804D32A4 (sub_1804D32A4.c)
 *     sub_1804D3554 @ 0x1804D3554 (sub_1804D3554.c)
 *     sub_1804D3730 @ 0x1804D3730 (sub_1804D3730.c)
 *     sub_1804D37A0 @ 0x1804D37A0 (sub_1804D37A0.c)
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 *     sub_1805411DC @ 0x1805411DC (sub_1805411DC.c)
 *     sub_1805412CC @ 0x1805412CC (sub_1805412CC.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180544DF8 @ 0x180544DF8 (sub_180544DF8.c)
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_1805CFB74 @ 0x1805CFB74 (sub_1805CFB74.c)
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F0E00(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  const wchar_t *v6; // rax

  if ( a4 )
  {
    if ( *a4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a4[v5] );
      v4 = 2 * v5 + 2;
    }
    else
    {
      v4 = 14LL;
    }
  }
  else
  {
    v4 = 10LL;
  }
  if ( a4 )
  {
    v6 = L"<NULL>";
    if ( *a4 )
      v6 = a4;
  }
  else
  {
    v6 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v6, v4, 0LL);
}
