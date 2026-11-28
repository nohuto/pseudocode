/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180030ED0
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18002F8DC (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18006A398 (-VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z.c)
 *     PackageNameAndPublisherIdFromFamilyName @ 0x180071160 (PackageNameAndPublisherIdFromFamilyName.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  __int16 v9; // ax
  ARI::Internal *v10; // rbx
  unsigned int v11; // esi
  unsigned int v12; // edi
  wchar_t v13; // ax
  _WORD *v14; // rbx
  unsigned int v15; // esi
  __int64 result; // rax
  size_t v17; // rbx

  if ( !this || !a2 || *(_DWORD *)a2 && !a3 || !a4 || *(_DWORD *)a4 && !a5 )
    return 87LL;
  v9 = *(_WORD *)this;
  v10 = this;
  v11 = 0;
  v12 = 0;
  if ( *(_WORD *)this != 95 )
  {
    while ( v9 && v12 < 0x32 )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u
        && (unsigned __int16)(v9 - 65) > 0x19u
        && (unsigned __int16)(v9 - 45) > 1u
        && (unsigned __int16)(v9 - 48) > 9u )
      {
        return 87LL;
      }
      v9 = *((_WORD *)v10 + 1);
      v10 = (ARI::Internal *)((char *)v10 + 2);
      ++v12;
      if ( v9 == 95 )
        goto LABEL_11;
    }
  }
  if ( *(_WORD *)v10 != 95 )
    return 87LL;
LABEL_11:
  if ( v12 - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v12, (unsigned int)this, a3) )
    return 87LL;
  v13 = *((_WORD *)v10 + 1);
  v14 = (_WORD *)((char *)v10 + 2);
  if ( !v13 )
    return 87LL;
  while ( v11 < 0xD )
  {
    if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v13) )
      return 87LL;
    v13 = v14[1];
    ++v14;
    ++v11;
    if ( !v13 )
      goto LABEL_17;
  }
  if ( *v14 )
    return 87LL;
LABEL_17:
  if ( v11 != 13 )
    return 87LL;
  v15 = v12 + 1;
  if ( *(_DWORD *)a2 < v12 + 1 || *(_DWORD *)a4 < 0xEu )
  {
    *(_DWORD *)a2 = v15;
    result = 122LL;
    *(_DWORD *)a4 = 14;
  }
  else
  {
    v17 = 2LL * v12;
    memcpy_0(a3, this, v17);
    a3[v17 / 2] = 0;
    *(_OWORD *)a5 = *(_OWORD *)((char *)this + v17 + 2);
    *((_QWORD *)a5 + 2) = *(_QWORD *)((char *)this + v17 + 18);
    a5[6] = *(_DWORD *)((char *)this + v17 + 26);
    result = 0LL;
    *(_DWORD *)a2 = v15;
    *(_DWORD *)a4 = 14;
  }
  return result;
}
