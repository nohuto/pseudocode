/*
 * XREFs of ??$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18012C1C8
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18012BFA0 (--$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 */

int __fastcall std::_Med3_unchecked<_GUID *,LessGuid>(__int128 *Buf2, __int128 *Buf1, __int128 *a3)
{
  __int128 v6; // xmm1
  int result; // eax
  __int128 v8; // xmm6

  if ( memcmp_0(Buf1, Buf2, 0x10uLL) < 0 )
  {
    v6 = *Buf1;
    *Buf1 = *Buf2;
    *Buf2 = v6;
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
