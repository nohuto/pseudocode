/*
 * XREFs of ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180079368
 * Callers:
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18004FB54 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180043DF0 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageIdBasicFromFamilyName(
        ARI::Internal *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  ARI::Internal *v5; // rbx
  ARI::Internal *v6; // rdx
  unsigned int v7; // edi
  ReservedForLocalUse *i; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r14d
  __int64 result; // rax
  __int64 v12; // rdi
  wchar_t *v13; // rbx
  wchar_t *v14; // rdi
  unsigned int v15; // ebp
  wchar_t v16; // ax
  wchar_t v17; // ax

  v5 = this;
  if ( !this || !a3 || *(_DWORD *)a3 )
    return 87LL;
  v6 = this;
  v7 = 0;
  for ( i = (ReservedForLocalUse *)*(unsigned __int16 *)this;
        (_WORD)i != 95 && (_WORD)i && v7 < 0x32;
        i = (ReservedForLocalUse *)*(unsigned __int16 *)v6 )
  {
    if ( !ReservedForLocalUse::IsCharacterValid(i) )
      return 87LL;
    v6 = (ARI::Internal *)(v9 + 2);
    ++v7;
  }
  if ( *(_WORD *)v6 != 95 || v7 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v7, v5, a3) )
    return 87LL;
  v10 = 2 * v7 + 78;
  if ( *(_DWORD *)a3 < v10 )
  {
    *(_DWORD *)a3 = v10;
    return 122LL;
  }
  v12 = 48LL;
  MEMORY[0] = 0;
  MEMORY[0x10] = 48LL;
  while ( *(_WORD *)v5 != 95 )
  {
    *(_WORD *)v12 = *(_WORD *)v5;
    v12 += 2LL;
    v5 = (ARI::Internal *)((char *)v5 + 2);
  }
  *(_WORD *)v12 = 0;
  v13 = (wchar_t *)((char *)v5 + 2);
  v14 = (wchar_t *)(v12 + 2);
  MEMORY[8] = 0LL;
  MEMORY[4] = 0xFFFF;
  v15 = 0;
  MEMORY[0x20] = 0LL;
  MEMORY[0x18] = 0LL;
  MEMORY[0x28] = v14;
  v16 = *v13;
  if ( !*v13 )
    return 87LL;
  do
  {
    if ( v15 >= 0xD )
      break;
    if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v16) )
      return 87LL;
    v17 = *v13;
    ++v15;
    ++v13;
    *v14++ = v17;
    v16 = *v13;
  }
  while ( *v13 );
  if ( *v13 || v15 != 13 )
    return 87LL;
  *v14 = 0;
  result = 0LL;
  *(_DWORD *)a3 = v10;
  return result;
}
