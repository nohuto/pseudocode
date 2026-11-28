/*
 * XREFs of ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180019CD0
 * Callers:
 *     ParseApplicationUserModelId @ 0x1800198C0 (ParseApplicationUserModelId.c)
 *     ?VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z @ 0x1800788A8 (-VerifyApplicationUserModelId@Internal@ARI@@YAJPEBG@Z.c)
 * Callees:
 *     ?CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z @ 0x180012420 (-CaseInsensitiveStartsWith@String@Common@@SAHPEBGK0K@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018B1C (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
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
  unsigned __int16 v10; // ax
  unsigned int v11; // edi
  wchar_t v12; // ax
  _WORD *v13; // rbx
  unsigned int v14; // esi
  wchar_t *v15; // rbx
  unsigned int v16; // edi
  wchar_t v17; // ax
  unsigned int v18; // esi
  unsigned int v19; // ebx
  size_t v20; // rdi
  __int64 result; // rax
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
    v16 = 28;
    v15 = (wchar_t *)((char *)this + 58);
  }
  else
  {
    v10 = *(_WORD *)this;
    v11 = 0;
    if ( *(_WORD *)this != 95 )
    {
      while ( v10 && v11 < 0x32 )
      {
        if ( (unsigned __int16)(v10 - 97) > 0x19u
          && (unsigned __int16)(v10 - 65) > 0x19u
          && (unsigned __int16)(v10 - 45) > 1u
          && (unsigned __int16)(v10 - 48) > 9u )
        {
          return 87LL;
        }
        v10 = *((_WORD *)v9 + 1);
        v9 = (ARI::Internal *)((char *)v9 + 2);
        ++v11;
        if ( v10 == 95 )
          goto LABEL_14;
      }
    }
    if ( *(_WORD *)v9 != 95 )
      return 87LL;
LABEL_14:
    if ( v11 - 3 > 0x2F )
      return 87LL;
    if ( ReservedForLocalUse::IsStringProhibited(
           (ReservedForLocalUse *)v11,
           (__int64)this,
           (const unsigned __int16 *)a3) )
    {
      return 87LL;
    }
    v12 = *((_WORD *)v9 + 1);
    v13 = (_WORD *)((char *)v9 + 2);
    v14 = 0;
    if ( v12 == 33 )
      return 87LL;
    while ( v12 && v14 < 0xD )
    {
      if ( !wcschr(L"1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ", v12) )
        return 87LL;
      v12 = v13[1];
      ++v13;
      ++v14;
      if ( v12 == 33 )
        goto LABEL_21;
    }
    if ( *v13 != 33 )
      return 87LL;
LABEL_21:
    if ( v14 != 13 )
      return 87LL;
    v15 = v13 + 1;
    v16 = v11 + 14;
  }
  v17 = *v15;
  v18 = 0;
  if ( !*v15 )
    return 87LL;
  while ( v18 < 0x40 )
  {
    if ( !wcschr(L"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.", v17) )
      return 87LL;
    v17 = v15[1];
    ++v15;
    ++v18;
    if ( !v17 )
      goto LABEL_27;
  }
  if ( *v15 )
    return 87LL;
LABEL_27:
  if ( v18 - 1 > 0x3F )
    return 87LL;
  v19 = v16 + 1;
  if ( *(_DWORD *)a2 < v16 + 1 || *(_DWORD *)a4 < v18 + 1 )
  {
    *(_DWORD *)a2 = v19;
    *(_DWORD *)a4 = v18 + 1;
    return 122LL;
  }
  else
  {
    v20 = 2LL * v16;
    memcpy_0(v23, this, v20);
    *(_WORD *)((char *)v23 + v20) = 0;
    *(_DWORD *)a2 = v19;
    memcpy_0(v8, (char *)this + v20 + 2, 2LL * v18);
    result = 0LL;
    *((_WORD *)v8 + v18) = 0;
    *(_DWORD *)a4 = v18 + 1;
  }
  return result;
}
