/*
 * XREFs of ??$_Insertion_sort1@PEAU_GUID@@ULessGuid@@U1@@std@@YAXPEAU_GUID@@0ULessGuid@@0@Z @ 0x1800FC458
 * Callers:
 *     ??$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18004F6D4 (--$_Sort@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

void __fastcall std::_Insertion_sort1<_GUID *,LessGuid,_GUID>(char *Buf2, char *a2)
{
  char *i; // rbx
  __int128 v5; // xmm6
  char *v6; // r14
  char *k; // rax
  char *j; // rsi
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Buf2 != a2 )
  {
    for ( i = Buf2 + 16; i != a2; i += 16 )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Buf2, 0x10uLL) >= 0 )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v6 = *(_OWORD *)j;
        }
        *(_OWORD *)v6 = v5;
      }
      else
      {
        for ( k = i; k != Buf2; *((_OWORD *)k + 1) = *(_OWORD *)k )
          k -= 16;
        *(_OWORD *)Buf2 = v5;
      }
    }
  }
}
