/*
 * XREFs of ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x18004622C
 * Callers:
 *     ParseApplicationUserModelId @ 0x180077E60 (ParseApplicationUserModelId.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x18007C5F8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
 * Callees:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180044288 (-CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18005124C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::ParseApplicationUserModelId(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  unsigned int *v8; // r13
  ARI::Internal *v9; // rbx
  __int16 v10; // cx
  unsigned int i; // edi
  __int64 result; // rax
  wchar_t *v13; // rbx
  unsigned int v14; // esi
  wchar_t v15; // ax
  wchar_t *v16; // rbx
  unsigned int v17; // edi
  wchar_t v18; // ax
  unsigned int v19; // esi
  unsigned int v20; // ebx
  size_t v21; // rdi
  unsigned __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  void *v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  if ( !this || !a2 || *(_DWORD *)a2 && !a3 )
    return 87LL;
  if ( !a4 )
    return 87LL;
  v8 = a5;
  if ( *(_DWORD *)a4 )
  {
    if ( !a5 )
      return 87LL;
  }
  v9 = this;
  if ( ((*(_WORD *)this - 68) & 0xFFDF) == 0
    && (unsigned int)RtlStringCchLengthW((const unsigned __int16 *)this, 0x1EuLL, &v22) == -1073741811
    && (unsigned int)Common::String::CaseInsensitiveStartsWith(
                       (const unsigned __int16 *)this,
                       0x1Du,
                       L"DefaultBrowser_NOPUBLISHERID!",
                       0x1Du) )
  {
    v17 = 28;
    v16 = (wchar_t *)((char *)this + 58);
  }
  else
  {
    v10 = *(_WORD *)this;
    for ( i = 0; v10 != 95 && v10 && i < 0x32; ++i )
    {
      if ( (unsigned __int16)(v10 - 97) > 0x19u
        && (unsigned __int16)(v10 - 65) > 0x19u
        && (unsigned __int16)(v10 - 45) > 1u
        && (unsigned __int16)(v10 - 48) > 9u )
      {
        return 87LL;
      }
      v9 = (ARI::Internal *)((char *)v9 + 2);
      v10 = *(_WORD *)v9;
    }
    if ( *(_WORD *)v9 != 95 )
      return 87LL;
    if ( i - 3 > 0x2F )
      return 87LL;
    if ( ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)i, this, (const unsigned __int16 *)a3) )
      return 87LL;
    v13 = (wchar_t *)((char *)v9 + 2);
    v14 = 0;
    v15 = *v13;
    if ( *v13 == 33 )
      return 87LL;
    do
    {
      if ( !v15 || v14 >= 0xD )
        break;
      if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v15) )
        return 87LL;
      ++v13;
      ++v14;
      v15 = *v13;
    }
    while ( *v13 != 33 );
    if ( *v13 != 33 || v14 != 13 )
      return 87LL;
    v16 = v13 + 1;
    v17 = i + 14;
  }
  v18 = *v16;
  v19 = 0;
  if ( !*v16 )
    return 87LL;
  do
  {
    if ( v19 >= 0x40 )
      break;
    if ( !wcschr(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.", v18) )
      return 87LL;
    ++v16;
    ++v19;
    v18 = *v16;
  }
  while ( *v16 );
  if ( *v16 || v19 - 1 > 0x3F )
    return 87LL;
  v20 = v17 + 1;
  if ( *(_DWORD *)a2 < v17 + 1 || *(_DWORD *)a4 < v19 + 1 )
  {
    *(_DWORD *)a2 = v20;
    *(_DWORD *)a4 = v19 + 1;
    return 122LL;
  }
  else
  {
    v21 = 2LL * v17;
    memcpy_0(v23, this, v21);
    *(_WORD *)((char *)v23 + v21) = 0;
    *(_DWORD *)a2 = v20;
    memcpy_0(v8, (char *)this + v21 + 2, 2LL * v19);
    result = 0LL;
    *((_WORD *)v8 + v19) = 0;
    *(_DWORD *)a4 = v19 + 1;
  }
  return result;
}
