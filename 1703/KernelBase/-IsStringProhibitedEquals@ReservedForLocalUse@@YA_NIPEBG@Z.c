/*
 * XREFs of ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x18001A220
 * Callers:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18001B090 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18001B7C0 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     memcmp_0 @ 0x180089242 (memcmp_0.c)
 */

char __fastcall ReservedForLocalUse::IsStringProhibitedEquals(
        ReservedForLocalUse *this,
        const void *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  int v6; // esi
  const WCHAR *v7; // rbp
  const WCHAR *v8; // rcx
  int v9; // eax

  v4 = (unsigned int)this;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = *(_DWORD *)((char *)&unk_180122880 + v5);
    v7 = *(const WCHAR **)((char *)&unk_180122880 + v5 + 8);
    if ( (_DWORD)v4 == v6 && !memcmp_0(a2, *(const void **)((char *)&unk_180122880 + v5 + 8), 2 * v4) )
      return 1;
    v8 = (const WCHAR *)a2;
    if ( !(_DWORD)v4 )
      v8 = &pszBase;
    if ( !v6 )
      v7 = &pszBase;
    if ( !v8 || !v7 )
      goto LABEL_21;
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
LABEL_21:
      SetLastError_0(0x57u);
      v9 = 0;
    }
LABEL_11:
    if ( v9 == 2 )
      return 1;
    v5 += 16LL;
    if ( v5 >= 0x180 )
      return 0;
  }
}
