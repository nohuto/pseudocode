/*
 * XREFs of ??$_Guess_median_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18012BFA0
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C258 (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z @ 0x18012C1C8 (--$_Med3_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@00AEAULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<_GUID *,LessGuid>(_BYTE *a1, char *a2, char *a3)
{
  char *v3; // r14
  char *v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  char *v8; // rbp

  v3 = a3;
  v4 = a2;
  v5 = (a3 - a1) >> 4;
  if ( v5 > 40 )
  {
    v6 = 16 * ((v5 + 1) / 8);
    v7 = 32 * ((v5 + 1) / 8);
    v8 = &a1[v6];
    std::_Med3_unchecked<_GUID *,LessGuid>(a1, &a1[v6], &a1[v7]);
    std::_Med3_unchecked<_GUID *,LessGuid>(&v4[-v6], v4, &v4[v6]);
    std::_Med3_unchecked<_GUID *,LessGuid>(&v3[-v7], &v3[-v6], v3);
    a3 = &v3[-v6];
    a2 = v4;
    a1 = v8;
  }
  return std::_Med3_unchecked<_GUID *,LessGuid>(a1, a2, a3);
}
