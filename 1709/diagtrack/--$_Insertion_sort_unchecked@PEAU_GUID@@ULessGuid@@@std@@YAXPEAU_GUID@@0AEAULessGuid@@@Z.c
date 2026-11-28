/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0AEAULessGuid@@@Z @ 0x18012C04C
 * Callers:
 *     ??$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z @ 0x18012C610 (--$_Sort_unchecked1@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JAEAULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 */

void __fastcall std::_Insertion_sort_unchecked<_GUID *,LessGuid>(char *Src, char *a2)
{
  char *v2; // r14
  char *i; // rbx
  __int128 v6; // xmm6
  char *v7; // r15
  char *j; // rbp
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Src != a2 )
  {
    v2 = Src + 16;
    for ( i = Src + 16; i != a2; i += 16 )
    {
      v6 = *(_OWORD *)i;
      v7 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Src, 0x10uLL) >= 0 )
      {
        for ( j = i; ; v7 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v7 = *(_OWORD *)j;
        }
        *(_OWORD *)v7 = v6;
      }
      else
      {
        memmove(v2, Src, i - Src);
        *(_OWORD *)Src = v6;
      }
    }
  }
}
