/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180263844
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x180199D34 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1802CE770 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180473038 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800A6EAC (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, size_t *a3, size_t cchToCopy)
{
  signed int v4; // r10d
  __int64 v6; // rcx
  unsigned __int16 *i; // rax
  __int64 v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v6 = a2;
  for ( i = a1; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = a2 - v6;
  else
LABEL_9:
    v8 = 0LL;
  if ( v4 >= 0 )
  {
    if ( cchToCopy <= 0x7FFFFFFE )
      return (unsigned int)StringCopyWorkerW_0(&a1[v8], a2 - v8, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
    else
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
