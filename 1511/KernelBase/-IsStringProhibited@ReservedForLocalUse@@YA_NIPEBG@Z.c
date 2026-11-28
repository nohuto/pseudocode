/*
 * XREFs of ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130
 * Callers:
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180030C78 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180030ED0 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180032990 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180032C48 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180034F1C (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800BA494 (-FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800312E0 (CompareStringOrdinalNullTerminated.c)
 *     ?IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031920 (-IsStringProhibitedContains@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     CompareStringOrdinalCounted @ 0x180032010 (CompareStringOrdinalCounted.c)
 *     memcmp_0 @ 0x18007D148 (memcmp_0.c)
 */

bool __fastcall ReservedForLocalUse::IsStringProhibited(
        ReservedForLocalUse *this,
        const void *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rdi
  unsigned __int64 i; // rbx
  int v6; // esi
  const wchar_t *v7; // rbp
  const wchar_t *v8; // rcx
  int v9; // eax
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  const wchar_t *v14; // rcx
  int v15; // eax
  bool result; // al

  v4 = (unsigned int)this;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v6 = *(_DWORD *)((char *)&unk_1801965F0 + i * 8);
    v7 = (&off_1801965F8)[i];
    if ( (_DWORD)v4 == v6 && !memcmp_0(a2, (&off_1801965F8)[i], 2 * v4) )
      return 1;
    v8 = (const wchar_t *)a2;
    if ( !(_DWORD)v4 )
      v8 = &Class;
    if ( !v6 )
      v7 = &Class;
    if ( !v8 || !v7 )
      goto LABEL_32;
    if ( (int)v4 >= 0 || v6 >= 0 )
    {
      v9 = CompareStringOrdinalCounted(v8, (unsigned int)v4, v7, (unsigned int)v6, 1);
      goto LABEL_11;
    }
    if ( (_DWORD)v4 == -1 && v6 == -1 )
    {
      v9 = CompareStringOrdinalNullTerminated(v8, v7, 1LL);
    }
    else
    {
LABEL_32:
      SetLastError_0(0x57u);
      v9 = 0;
    }
LABEL_11:
    if ( v9 == 2 )
      return 1;
  }
  v11 = 0LL;
  while ( 2 )
  {
    v12 = *(unsigned int *)((char *)&unk_180196480 + v11 * 8);
    if ( (unsigned int)v4 < (unsigned int)v12 )
      goto LABEL_21;
    v13 = (&off_180196488)[v11];
    v14 = (const wchar_t *)a2;
    if ( (_DWORD)v12 )
    {
      if ( !a2 || !v13 )
        goto LABEL_36;
      if ( (int)v12 >= 0 )
        goto LABEL_19;
      if ( (_DWORD)v12 == -1 )
      {
        v15 = CompareStringOrdinalNullTerminated(a2, (&off_180196488)[v11], 1LL);
      }
      else
      {
LABEL_36:
        SetLastError_0(0x57u);
        v15 = 0;
      }
    }
    else
    {
      v14 = &Class;
      v13 = &Class;
LABEL_19:
      v15 = CompareStringOrdinalCounted(v14, v12, v13, (unsigned int)v12, 1);
    }
    if ( v15 == 2 )
      return 1;
LABEL_21:
    v11 += 2LL;
    if ( v11 < 46 )
      continue;
    break;
  }
  if ( (_DWORD)v4 && *((_WORD *)a2 + (unsigned int)(v4 - 1)) == 46 )
    return 1;
  result = ReservedForLocalUse::IsStringProhibitedContains(
             (ReservedForLocalUse *)(unsigned int)v4,
             (unsigned int)a2,
             v10);
  if ( result )
    return 1;
  return result;
}
