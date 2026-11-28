/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180043C38
 * Callers:
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x180052CCC (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180072490 (PackageNameAndPublisherIdFromFamilyName.c)
 *     _lambda_7db5fce07bf941abd8aba27638a58f01_::operator() @ 0x18008696C (_lambda_7db5fce07bf941abd8aba27638a58f01_--operator().c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  __int64 result; // rax
  __int16 v11; // cx
  ARI::Internal *v12; // rbx
  unsigned int i; // edi
  wchar_t *v14; // rbx
  wchar_t v15; // ax
  unsigned int v16; // esi
  size_t v17; // rbx

  v5 = 0;
  if ( !this || !a2 || *(_DWORD *)a2 && !a3 || !a4 || *(_DWORD *)a4 && !a5 )
    return 87LL;
  v11 = *(_WORD *)this;
  v12 = this;
  for ( i = 0; v11 != 95 && v11 && i < 0x32; ++i )
  {
    if ( (unsigned __int16)(v11 - 97) > 0x19u
      && (unsigned __int16)(v11 - 65) > 0x19u
      && (unsigned __int16)(v11 - 45) > 1u
      && (unsigned __int16)(v11 - 48) > 9u )
    {
      return 87LL;
    }
    v12 = (ARI::Internal *)((char *)v12 + 2);
    v11 = *(_WORD *)v12;
  }
  if ( *(_WORD *)v12 != 95 )
    return 87LL;
  if ( i - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)i, (unsigned int)this, a3) )
    return 87LL;
  v14 = (wchar_t *)((char *)v12 + 2);
  v15 = *v14;
  if ( !*v14 )
    return 87LL;
  do
  {
    if ( v5 >= 0xD )
      break;
    if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v15) )
      return 87LL;
    ++v14;
    ++v5;
    v15 = *v14;
  }
  while ( *v14 );
  if ( *v14 || v5 != 13 )
    return 87LL;
  v16 = i + 1;
  if ( *(_DWORD *)a2 < i + 1 || *(_DWORD *)a4 < 0xEu )
  {
    *(_DWORD *)a2 = v16;
    result = 122LL;
    *(_DWORD *)a4 = 14;
  }
  else
  {
    v17 = 2LL * i;
    memcpy_0(a3, this, v17);
    a3[v17 / 2] = 0;
    *(_OWORD *)a5 = *(_OWORD *)((char *)this + v17 + 2);
    *((_QWORD *)a5 + 2) = *(_QWORD *)((char *)this + v17 + 18);
    a5[6] = *(_DWORD *)((char *)this + v17 + 26);
    result = 0LL;
    *(_DWORD *)a2 = v16;
    *(_DWORD *)a4 = 14;
  }
  return result;
}
