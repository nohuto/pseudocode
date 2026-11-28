/*
 * XREFs of ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180030C78
 * Callers:
 *     ParseApplicationUserModelId @ 0x18002D610 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x1800B9930 (VerifyApplicationUserModelId.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180030764 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinal @ 0x180031270 (CompareStringOrdinal.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::ParseApplicationUserModelId(
        const WCHAR *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  unsigned int *v8; // r13
  const WCHAR *v9; // rbx
  int bIgnoreCase; // r11d
  WCHAR v11; // cx
  unsigned int v12; // edi
  wchar_t *v13; // rbx
  unsigned int v14; // esi
  wchar_t v15; // ax
  wchar_t *v16; // rbx
  unsigned int v17; // edi
  wchar_t v18; // ax
  unsigned int v19; // esi
  unsigned int v20; // ebx
  size_t v21; // rdi
  __int64 result; // rax
  unsigned __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  void *v24; // [rsp+80h] [rbp+18h]

  v24 = a3;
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
  bIgnoreCase = 1;
  if ( ((*this - 68) & 0xFFDF) == 0 && (unsigned int)RtlStringCchLengthW(this, 0x1EuLL, &v23) == -1073741811 )
  {
    if ( CompareStringOrdinal(this, 29, L"DefaultBrowser_NOPUBLISHERID!", 29, bIgnoreCase) == 2 )
    {
      v17 = 28;
      v16 = (wchar_t *)(this + 29);
      goto LABEL_24;
    }
    bIgnoreCase = 1;
  }
  v11 = *this;
  v12 = 0;
  if ( *this != 95 )
  {
    while ( v11 && v12 < 0x32 )
    {
      if ( (unsigned __int16)(v11 - 97) > 0x19u
        && (unsigned __int16)(v11 - 65) > 0x19u
        && (unsigned __int16)(v11 - 45) > (unsigned __int16)bIgnoreCase
        && (unsigned __int16)(v11 - 48) > 9u )
      {
        return 87LL;
      }
      ++v9;
      v12 += bIgnoreCase;
      v11 = *v9;
      if ( *v9 == 95 )
        goto LABEL_14;
    }
  }
  if ( *v9 != 95 )
    return 87LL;
LABEL_14:
  if ( v12 - 3 > 0x2F )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited(
         (ReservedForLocalUse *)v12,
         (unsigned int)this,
         (const unsigned __int16 *)a3) )
  {
    return 87LL;
  }
  v13 = (wchar_t *)(v9 + 1);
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
  v17 = v12 + 14;
LABEL_24:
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
    memcpy_0(v24, this, v21);
    *(_WORD *)((char *)v24 + v21) = 0;
    *(_DWORD *)a2 = v20;
    memcpy_0(v8, &this[v21 / 2 + 1], 2LL * v19);
    result = 0LL;
    *((_WORD *)v8 + v19) = 0;
    *(_DWORD *)a4 = v19 + 1;
  }
  return result;
}
