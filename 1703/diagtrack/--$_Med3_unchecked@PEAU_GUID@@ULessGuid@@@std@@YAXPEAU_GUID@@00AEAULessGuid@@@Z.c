/*
 * XREFs of ??$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18006E4A4
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18006E3F8 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

int __fastcall std::_Med3_unchecked<_GUID *,LessGuid>(__int128 *Buf2, __int128 *Buf1, __int128 *a3)
{
  int result; // eax
  __int128 v7; // xmm1
  __int128 v8; // xmm6

  if ( memcmp_0(Buf1, Buf2, 0x10uLL) < 0 )
  {
    v7 = *Buf1;
    *Buf1 = *Buf2;
    *Buf2 = v7;
  }
  result = memcmp_0(a3, Buf1, 0x10uLL);
  if ( result < 0 )
  {
    v8 = *a3;
    *a3 = *Buf1;
    *Buf1 = v8;
    result = memcmp_0(Buf1, Buf2, 0x10uLL);
    if ( result < 0 )
    {
      *Buf1 = *Buf2;
      *Buf2 = v8;
    }
  }
  return result;
}
