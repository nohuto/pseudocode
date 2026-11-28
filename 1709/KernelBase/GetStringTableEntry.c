/*
 * XREFs of GetStringTableEntry @ 0x180027D80
 * Callers:
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     VerLanguageNameW @ 0x180027CB0 (VerLanguageNameW.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetCPInfoExW @ 0x180077D40 (GetCPInfoExW.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180080A60 (Internal_EnumSystemLanguageGroups.c)
 *     GetConstructedLanguageName @ 0x1800B7C4C (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B7E18 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B7FC4 (GetConstructedRegionName.c)
 * Callees:
 *     LoadResource @ 0x180028040 (LoadResource.c)
 *     FindResourceExW @ 0x1800280C0 (FindResourceExW.c)
 *     SizeofResource @ 0x180029720 (SizeofResource.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdi
  HMODULE v8; // rcx
  __int64 v9; // r8
  DWORD v10; // edx
  DWORD v11; // r9d
  DWORD v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rcx
  __int16 v15; // dx
  int v16; // ebx
  HRSRC v17; // rax
  unsigned __int16 *v18; // rax
  __int64 v19; // rcx
  char *i; // rdx
  char *v21; // rdx
  int v22; // edi
  __int64 result; // rax
  HRSRC v24; // rax
  HRSRC v25; // rbx
  HGLOBAL v26; // rax
  HRSRC Resource; // rax
  HGLOBAL v28; // rax
  __int64 v29; // rcx

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_180233880 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource )
    {
      v28 = LoadResource(hWinnlsResModule, Resource);
      v29 = qword_180233880;
      if ( v28 )
        v29 = (__int64)v28;
      qword_180233880 = v29;
    }
    else
    {
      v29 = qword_180233880;
    }
    if ( !v29 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_180233878;
  if ( qword_180233878 )
  {
    v10 = dword_180233870;
  }
  else
  {
    v24 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v25 = v24;
    if ( v24 && (v26 = LoadResource(hWinnlsResModule, v24)) != 0LL )
    {
      qword_180233878 = (__int64)v26;
      v10 = SizeofResource(hWinnlsResModule, v25) / 6;
      dword_180233870 = v10;
    }
    else
    {
      v10 = dword_180233870;
    }
    v9 = qword_180233878;
    if ( !qword_180233878 )
      return 0LL;
  }
  v11 = 0;
  v12 = v10;
  if ( !v10 )
    return 0LL;
  do
  {
    v13 = v11 + ((v12 - v11) >> 1);
    if ( *(unsigned __int16 *)(v9 + 6 * v13) < v4 )
      v11 = v13 + 1;
    else
      v12 = v11 + ((v12 - v11) >> 1);
  }
  while ( v11 < v12 );
  if ( v11 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11) != v4 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11 + 4) < (int)v6 + 1 )
    return 0LL;
  _mm_lfence();
  v14 = v6 + *(unsigned __int16 *)(qword_180233878 + 6LL * v11 + 2);
  v15 = *(_WORD *)(qword_180233880 + 2 * v14);
  if ( !v15 )
    return 0LL;
  v16 = v15 & 0xF;
  v17 = FindResourceExW(
          hWinnlsResModule,
          (LPCWSTR)6,
          (LPCWSTR)(unsigned __int16)((*(_WORD *)(qword_180233880 + 2 * v14) >> 4) + 1),
          0);
  if ( !v17 )
    return 0LL;
  v18 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v17);
  if ( !v18 )
    return 0LL;
  v19 = *v18;
  for ( i = (char *)(v18 + 1); v16; --v16 )
  {
    v21 = &i[2 * v19];
    v19 = *(unsigned __int16 *)v21;
    i = v21 + 2;
  }
  if ( !(_DWORD)v19 )
    return 0LL;
  v22 = a3 - 1;
  if ( (int)v19 < a3 )
    v22 = v19;
  memcpy_0(a2, i, 2LL * v22);
  result = (unsigned int)v22;
  *((_WORD *)a2 + v22) = 0;
  return result;
}
