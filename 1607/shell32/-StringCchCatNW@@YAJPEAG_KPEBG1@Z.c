/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180185E90
 * Callers:
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180185DEC (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18025AC5C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F1BA4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800131F4 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, size_t *a3, size_t cchToCopy)
{
  int v4; // r10d
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  __int64 v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    v6 = a2;
    v7 = a1;
    v4 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      if ( v6 )
      {
        v8 = a2 - v6;
        goto LABEL_9;
      }
    }
    v4 = -2147024809;
  }
  v8 = 0LL;
LABEL_9:
  if ( v4 >= 0 )
  {
    if ( cchToCopy > 0x7FFFFFFE )
      return (unsigned int)-2147024809;
    else
      return (unsigned int)StringCopyWorkerW(&a1[v8], a2 - v8, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
  }
  return (unsigned int)v4;
}
