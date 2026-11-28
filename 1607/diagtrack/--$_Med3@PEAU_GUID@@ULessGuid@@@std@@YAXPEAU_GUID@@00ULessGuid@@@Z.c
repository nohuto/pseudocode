/*
 * XREFs of ??$_Med3@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x1800FC548
 * Callers:
 *     ??$_Median@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z @ 0x1800FC5E4 (--$_Median@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00ULessGuid@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

int __fastcall std::_Med3<_GUID *,LessGuid>(__int128 *Buf2, __int128 *Buf1, __int128 *a3)
{
  __int128 v6; // xmm1
  int result; // eax
  __int128 v8; // xmm6
  __int128 v9; // xmm1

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
    v9 = *a3;
    *a3 = *Buf1;
    *Buf1 = v9;
    result = memcmp_0(Buf1, Buf2, 0x10uLL);
    if ( result < 0 )
    {
      *Buf1 = *Buf2;
      *Buf2 = v8;
    }
  }
  return result;
}
